#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d91590_0 s_144980910_0
#define s_144d920a0_0 s_144980910_0
#define s_144d91590_32 s_140074d80_33
#define s_144d920a0_32 s_144d91590_32
#define s_144d91f50_0 s_14013ffb0_0
#define s_144d91f80_1 s_140594db0_1

struct s_144d91f80_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[272];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[184];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91f80_0) == 592, "");
struct s_144d91f80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d91f80_32) == 48, "");

struct s_144980910_0;
struct s_14013ffb0_0;
struct s_144d91f80_0;
struct s_140594db0_1;
struct s_144980910_0;

void sub_144d91590(struct s_144d91590_0 *a1);
void sub_144d91f50(struct s_144d91f50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);
int32_t sub_144d91f80(struct s_144d91f80_0 *a1, struct s_144d91f80_1 *a2, uint64_t a3, void *a4, uint32_t a5);
void sub_144d920a0(struct s_144d920a0_0 *a1);

#ifdef __cplusplus
}
#endif
