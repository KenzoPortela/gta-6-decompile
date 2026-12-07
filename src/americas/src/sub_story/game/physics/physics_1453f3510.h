#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f3510_35 s_1407c6060_32
#define s_1453f3510_36 s_1407c6060_34
#define s_1453f3510_0 s_14082fee0_0
#define s_1453f3510_32 s_14082fee0_32
#define s_1453f3510_34 s_14005bce0_43
#define s_1453f3510_37 s_140014c20_0
#define s_1453f3510_39 s_1407c6060_39

struct s_1453f3510_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f3510_33) == 20, "");
struct s_1453f3510_38 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f3510_38) == 109, "");

struct s_14082fee0_0;

int32_t sub_1453f3510(struct s_1453f3510_0 *a1, uint32_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
