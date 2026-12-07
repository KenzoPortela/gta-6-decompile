#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e976e0_0 s_14005acb0_0
#define s_144e97770_0 s_14005acb0_0
#define s_144e97870_0 s_14005acb0_0
#define s_144e97a10_0 s_14005acb0_0
#define s_144e98100_0 s_14005acb0_0
#define s_144e97870_32 s_14005acb0_32
#define s_144e97940_0 s_14005acb0_32
#define s_144e97a10_16 s_14005acb0_32
#define s_144e98100_32 s_14005acb0_32
#define s_144e97770_32 s_141761750_0

struct s_144e97a10_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e97a10_32) == 40, "");

struct s_14005acb0_0;
struct s_14005acb0_0;
struct s_14005acb0_0;
struct s_14005acb0_32;
struct s_14005acb0_0;
struct s_14005acb0_0;

uint64_t sub_144e976e0(struct s_144e976e0_0 *a1, void *a2);
uint64_t sub_144e97770(struct s_144e97770_0 *a1, void *a2);
uint64_t sub_144e97870(struct s_144e97870_0 *a1, void *a2);
uint64_t sub_144e97940(struct s_144e97940_0 *a1, void *a2);
void sub_144e97a10(struct s_144e97a10_0 *a1, void *a2);
int8_t sub_144e98100(struct s_144e98100_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
