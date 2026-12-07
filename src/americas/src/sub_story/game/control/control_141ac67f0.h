#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"

#define FD_SLOTS_class_1465c8910 FD_SLOTS_class_1465c8c20 \
    fn_t vf13;
struct class_1465c8910_vtbl { FD_SLOTS_class_1465c8910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8910_vtbl) == 112, "");
#define FD_SLOTS_class_1465d4a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4a00_vtbl { FD_SLOTS_class_1465d4a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4a00_vtbl) == 72, "");
#define FD_FIELDS_class_1465c8910 FD_FIELDS_class_1465c8c20
struct class_1465c8910 { union { struct class_1465c8910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8910 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c8910 * ctor(struct class_1465d4a00 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8910) == 48, "");
#define FD_FIELDS_class_1465d4a00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d4a00 { union { struct class_1465d4a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4a00 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4a00) == 16, "");
#define s_141ac67f0_32 class_146628a10

struct class_1465c8910;
struct class_1465d4a00;

extern const uint8_t g_1465c8910[];


#ifdef __cplusplus
}
#endif
