#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140830560_0 s_140040120_33
#define s_140830560_2 s_140003fc0_0
#define s_140830560_32 s_140001440_34
#define s_140830560_33 s_140001440_34

struct s_140830540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830540_0) == 32, "");

struct s_140004b40_0;
struct s_140830540_0;
struct s_140040120_33;
struct s_140003fc0_0;

int32_t sub_140830540(struct s_140830540_0 *a1);
int32_t sub_140830560(struct s_140830560_0 *a1, void *a2, struct s_140830560_2 *a3, struct s_140004b40_0 *a4);

#ifdef __cplusplus
}
#endif
