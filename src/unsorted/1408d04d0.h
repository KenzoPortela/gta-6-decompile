#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d0590_32 s_1400016d0_33
#define s_1408d0620_33 s_1405005f0_32
#define s_1408d0590_0 s_14067ec80_0

struct s_1408d0620_32 {
    uint8_t _pad_0x0[355];
    uint8_t f0x163_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0620_32) == 356, "");
#define s_1408d0620_0 class_1463c3be0

struct class_1463c2af0;
struct class_1463c3be0;
#define s_144ecf9d0_0 class_1463ca1c0
struct class_1463ca1c0;

uint64_t sub_1408d0550(struct s_144ecf9d0_0 *a1);
void sub_1408d0570(struct class_1463c3be0 *a1);
int32_t sub_1408d0590(struct class_1463c2af0 *a1);
void sub_1408d0610(void *a1, void *a2);
void sub_1408d0620(struct class_1463c3be0 *a1);

#ifdef __cplusplus
}
#endif
