#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425705c0_32 s_140001550_32
#define s_1425705c0_34 s_14047ecf0_33
#define s_142570630_0 s_140073760_0
#define s_142570630_1 s_14005bce0_47
#define s_142570630_32 s_140001550_32
#define s_142570630_33 s_140494690_34

struct s_1425705c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425705c0_0) == 32, "");
struct s_1425705c0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425705c0_33) == 169, "");

struct s_1425705c0_0;
struct s_140073760_0;
struct s_14005bce0_47;

int8_t sub_1425705c0(struct s_1425705c0_0 *a1);
void sub_142570630(struct s_142570630_0 *a1, struct s_142570630_1 *a2);

#ifdef __cplusplus
}
#endif
