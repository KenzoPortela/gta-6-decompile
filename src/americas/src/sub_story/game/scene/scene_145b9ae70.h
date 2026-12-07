#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b9aee0_32 s_14000b5b0_33

struct s_145b9aee0_0 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[7824];
    uint32_t f0x49ec_32;
    uint8_t _pad_0x49f0[26707];
    uint32_t f0xb243_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b9aee0_0) == 45639, "");
#define s_145b9ae70_1 class_146399310

struct class_1463ecbc0;
#define s_145b9ae70_1 class_146399310
struct class_146399310;
struct s_145b9aee0_0;

extern const uint8_t g_1463ecbc0[];

int8_t sub_145b9aee0(struct s_145b9aee0_0 *a1);

#ifdef __cplusplus
}
#endif
