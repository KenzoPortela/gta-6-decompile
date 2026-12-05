#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e8640_0 s_140163360_0
#define s_1405e8640_32 s_1404b3d50_32
#define s_1405e8640_33 s_1404b3d50_33
#define s_1405e8640_34 s_1404b4540_0

struct s_1405e8640_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8640_35) == 32, "");

struct s_140163360_0;

int32_t sub_1405e8640(struct s_1405e8640_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
