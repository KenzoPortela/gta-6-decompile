#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141911590_1 s_1400016d0_33
#define s_141911590_32 s_140876f40_0
#define s_141911860_0 s_140876f40_0

struct s_141911590_2 {
    uint8_t _pad_0x0[5708];
    union { uint32_t f0x164c_32; float f0x164c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911590_2) == 5712, "");

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_141911590_2;
struct s_140876f40_0;

void sub_141911590(struct class_14665a4f0 *a1, struct s_141911590_1 *a2, struct s_141911590_2 *a3);
void sub_141911720(void *a1);
int32_t sub_141911790(void *a1, uint32_t a2);
int32_t sub_1419117b0(void *a1, uint32_t a2);
int32_t sub_1419117d0(void *a1, uint32_t a2);
void sub_141911860(struct s_141911860_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
