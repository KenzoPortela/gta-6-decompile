#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"

#define FD_SLOTS_class_1465c8750 FD_SLOTS_class_1465c8c20
struct class_1465c8750_vtbl { FD_SLOTS_class_1465c8750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8750_vtbl) == 104, "");
#define FD_SLOTS_class_1465d4960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4960_vtbl { FD_SLOTS_class_1465d4960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4960_vtbl) == 72, "");
#define FD_FIELDS_class_1465c8750 FD_FIELDS_class_1465c8c20 \
    uint64_t f0x30_64;
struct class_1465c8750 { union { struct class_1465c8750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8750 
#ifdef __cplusplus
struct class_1465c8750 * ctor(struct class_1465d4960 *a2, void *a3); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8750) == 56, "");
#define FD_FIELDS_class_1465d4960 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d4960 { union { struct class_1465d4960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4960 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4960) == 16, "");
#define s_141a8aed0_32 class_146628a10

struct class_1465c8750;
struct class_1465d4960;

extern const uint8_t g_1465c8750[];


#ifdef __cplusplus
}
#endif
