#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067aab0_3 s_140034e90_1
#define s_14067aab0_2 s_140075fa0_33
#define s_14067aab0_32 s_140004ce0_1
#define s_14067aab0_34 s_140676450_32
#define s_14067aab0_35 s_140328060_0

struct s_14067aab0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aab0_33) == 28, "");
struct s_14067aab0_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aab0_36) == 136, "");
struct s_14067aab0_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067aab0_37) == 72, "");

struct s_140075fa0_33;
struct s_140034e90_1;

int32_t sub_14067aab0(void *a1, void *a2, struct s_14067aab0_2 *a3, struct s_14067aab0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
