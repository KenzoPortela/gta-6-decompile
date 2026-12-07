#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7f170_35 s_14013fff0_0
#define s_144e7eea0_0 s_14256fe80_0
#define s_144e7f170_0 s_14256fe80_0
#define s_144e7eea0_34 s_1400152e0_32
#define s_144e7f150_1 s_140063cc0_0
#define s_144e7f170_33 s_140001550_33
#define s_144e7f170_34 s_1409f8970_34

struct s_144e7eea0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7eea0_32) == 248, "");
struct s_144e7eea0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7eea0_33) == 136, "");
#define s_144e7f170_32 class_146628a10

struct s_14256fe80_0;
struct s_140063cc0_0;
struct s_14256fe80_0;

void sub_144e7eea0(struct s_144e7eea0_0 *a1, uint32_t a2, void *a3, int32_t a4);
void sub_144e7f150(struct s_144e7f170_0 *a1, struct s_144e7f150_1 *a2, void *a3, void *a4);
void sub_144e7f170(struct s_144e7f170_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
