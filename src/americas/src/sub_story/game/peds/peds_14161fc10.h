#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c8c20 FD_SLOTS_class_14647da00
struct class_1465c8c20_vtbl { FD_SLOTS_class_1465c8c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8c20_vtbl) == 104, "");
#define FD_SLOTS_class_1465d4c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4c30_vtbl { FD_SLOTS_class_1465d4c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4c30_vtbl) == 72, "");
#define FD_FIELDS_class_1465c8c20 FD_FIELDS_class_14647da00
struct class_1465c8c20 { union { struct class_1465c8c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8c20 
#ifdef __cplusplus
struct class_1465c8c20 * ctor(struct class_1465d4c30 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8c20) == 48, "");
#define FD_FIELDS_class_1465d4c30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d4c30 { union { struct class_1465d4c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4c30 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4c30) == 16, "");
#define s_14161fc10_32 class_146628a10

struct class_1465c8c20;
struct class_1465d4c30;

extern const uint8_t g_1465c8c20[];


#ifdef __cplusplus
}
#endif
