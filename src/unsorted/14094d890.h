#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d890_1 s_1400016d0_33
#define s_14094d8d0_0 s_1401f16c0_32
#define s_14094d8d0_32 s_1402106b0_32
#define s_14094d930_32 s_1402772f0_35
#define s_14094d930_34 s_1400df830_33

struct s_14094d930_33 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d930_33) == 1184, "");

struct class_1463c0050;
struct s_1400016d0_33;
struct s_1401f16c0_32;

int32_t sub_14094d890(struct class_1463c0050 *a1, struct s_14094d890_1 *a2);
int32_t sub_14094d8d0(struct s_14094d8d0_0 *a1, uint8_t a2);
int32_t sub_14094d930(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
