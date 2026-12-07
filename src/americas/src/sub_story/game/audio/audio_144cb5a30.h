#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb5a30_1 s_14214ae30_1
#define s_144cb5a40_0 s_14002d460_32
#define s_144cb5a40_32 s_140032520_42
#define s_144cb5a80_0 s_14002d460_32
#define s_144cb5a80_1 s_14002cd70_41

struct s_144cb5a40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb5a40_1) == 72, "");
struct s_144cb5ad0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb5ad0_0) == 132, "");

struct s_14214ae30_1;
struct s_14002d460_32;
struct s_144cb5a40_1;
struct s_14002d460_32;
struct s_14002cd70_41;
struct s_144cb5ad0_0;

int32_t sub_144cb5a30(void *a1, struct s_144cb5a30_1 *a2);
void sub_144cb5a40(struct s_144cb5a40_0 *a1, struct s_144cb5a40_1 *a2, uint32_t a3);
void sub_144cb5a80(struct s_144cb5a80_0 *a1, struct s_144cb5a80_1 *a2, uint32_t a3);
int32_t sub_144cb5ad0(struct s_144cb5ad0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
