#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f03510_33 s_14001b020_1
#define s_140f03510_34 s_1401648f0_32

#define FD_SLOTS_class_14651ef90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651ef90_vtbl { FD_SLOTS_class_14651ef90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef90_vtbl) == 32, "");
#define FD_FIELDS_class_14651ef90 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[23]; \
    uint16_t f0x4f_16; \
    uint8_t _pad_0x51[7]; \
    uint64_t f0x58_64;
struct class_14651ef90 { union { struct class_14651ef90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ef90 
#ifdef __cplusplus
struct class_14651ef90 * ctor(); struct class_14651ef90 * vf0(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef90) == 96, "");
#define s_140f03510_32 class_146628a10

struct class_14651ef90;

extern const uint8_t g_14651ef90[];

uint64_t sub_140f03510(void *a1, uint64_t a2, uint32_t a3, struct class_14651ef90 *a4);

#ifdef __cplusplus
}
#endif
