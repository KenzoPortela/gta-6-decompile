#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb7350_0 s_140095400_0
#define s_140cb7350_35 s_140096f50_37
#define s_140cb73f0_32 s_140014250_35

struct s_140cb7350_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb7350_32) == 24, "");
struct s_140cb7350_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb7350_33) == 48, "");
struct s_140cb7350_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb7350_34) == 64, "");

struct s_140095400_0;

int8_t sub_140cb7350(struct s_140cb7350_0 *a1);
int32_t sub_140cb73f0(void *a1);

#ifdef __cplusplus
}
#endif
