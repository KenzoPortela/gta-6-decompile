#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a420f0_0 s_141089d00_0
#define s_141a42270_0 s_141089d00_0
#define s_141a420f0_1 s_140001550_33
#define s_141a420f0_32 s_140001440_34
#define s_141a420f0_33 s_140211a60_33

struct s_141a42270_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42270_32) == 16, "");
struct s_141a42270_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42270_33) == 16, "");

struct s_141089d00_0;
struct s_140001550_33;
struct s_141089d00_0;

void sub_141a420e0(void *a1, struct s_141a420f0_1 *a2);
void sub_141a420f0(struct s_141a420f0_0 *a1, struct s_141a420f0_1 *a2);
void sub_141a42270(struct s_141a42270_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
