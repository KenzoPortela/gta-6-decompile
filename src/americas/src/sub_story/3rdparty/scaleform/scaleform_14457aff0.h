#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457b090_32 s_144564d90_0
#define s_14457b090_33 s_144565070_34
#define s_14457aff0_0 s_14225c060_32
#define s_14457b090_1 s_143a12490_32

#define FD_SLOTS_class_146633430 FD_SLOTS_class_146632fc0
struct class_146633430_vtbl { FD_SLOTS_class_146633430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633430_vtbl) == 72, "");
#define FD_FIELDS_class_146633430 FD_FIELDS_class_146632fc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint64_t f0x20_64;
struct class_146633430 { union { struct class_146633430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633430 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633430) == 40, "");
#define s_14457b090_0 class_146630ff0

struct class_146633430;
struct s_14225c060_32;
#define s_14457b090_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633430[];

void sub_14457aff0(struct s_14457aff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_14457b090(struct s_14457b090_0 *a1, struct class_146633430 *a2);

#ifdef __cplusplus
}
#endif
