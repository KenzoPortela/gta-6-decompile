#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049df00_0 s_140275110_33

struct s_14049de50_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049de50_0) == 152, "");
struct s_14049deb0_32 {
    uint8_t _pad_0x0[8336];
    uint64_t f0x2090_64;
    uint8_t _pad_0x2098[20];
    uint8_t f0x20ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049deb0_32) == 8365, "");
struct s_14049e000_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049e000_0) == 120, "");

struct s_14049de50_0;
struct s_140275110_33;
struct s_14049e000_0;

extern uint64_t g_14ab56d70;

int32_t sub_14049de50(struct s_14049de50_0 *a1);
int32_t sub_14049deb0(uint32_t a1);
int32_t sub_14049def0(struct s_14049df00_0 *a1);
int32_t sub_14049df00(struct s_14049df00_0 *a1);
int32_t sub_14049e000(struct s_14049e000_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
