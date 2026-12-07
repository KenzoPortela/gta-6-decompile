#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ea8b0_32 s_14001a900_38
#define s_1427ea8b0_33 s_140014c20_0
#define s_1427ea9c0_32 s_14001a900_38
#define s_1427ea9c0_33 s_140014c20_0
#define s_1427eaa50_32 s_140004ce0_1

struct s_1427eaa50_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427eaa50_1) == 32, "");
#define s_1427eaae0_0 class_1462ecb40
#define s_1427eab20_0 class_1462ecb40

struct class_1462ecb40;
struct s_1427eaa50_1;

extern uint32_t g_146916fc0;

void *class_1462ecb40__vf2(uint64_t a1, void *a2);
void sub_1427eaae0(struct class_1462ecb40 *a1);
void sub_1427eab20(struct class_1462ecb40 *a1);
void sub_1427eab60(struct class_1462ecb40 *a1);
void sub_1427eab80(void *a1);

#ifdef __cplusplus
}
#endif
