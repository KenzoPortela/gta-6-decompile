#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_14647dc10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647dc10_vtbl { FD_SLOTS_class_14647dc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dc10_vtbl) == 72, "");
#define FD_SLOTS_class_14647ddd0 FD_SLOTS_class_14647da00
struct class_14647ddd0_vtbl { FD_SLOTS_class_14647ddd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ddd0_vtbl) == 104, "");
#define FD_FIELDS_class_14647dc10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[2]; \
    uint64_t f0x14_64; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14647dc10 { union { struct class_14647dc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dc10 
#ifdef __cplusplus
struct class_14647dc10 * ctor(); struct class_14647dc10 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dc10) == 40, "");
#define FD_FIELDS_class_14647ddd0 FD_FIELDS_class_14647da00
struct class_14647ddd0 { union { struct class_14647ddd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ddd0 
#ifdef __cplusplus
int32_t vf5(); struct class_14647ddd0 * ctor(struct class_14647dc10 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ddd0) == 48, "");
#define s_141b14820_32 class_146628a10

struct class_14647dc10;
struct class_14647ddd0;

extern const uint8_t g_14647ddd0[];


#ifdef __cplusplus
}
#endif
