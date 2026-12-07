#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"

#define FD_SLOTS_class_1465c7af0 FD_SLOTS_class_1465c8c20
struct class_1465c7af0_vtbl { FD_SLOTS_class_1465c7af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7af0_vtbl) == 104, "");
#define FD_SLOTS_class_1465d4530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4530_vtbl { FD_SLOTS_class_1465d4530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4530_vtbl) == 72, "");
#define FD_FIELDS_class_1465c7af0 FD_FIELDS_class_1465c8c20 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8;
struct class_1465c7af0 { union { struct class_1465c7af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7af0 
#ifdef __cplusplus
struct class_1465c7af0 * ctor(struct class_1465d4530 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7af0) == 61, "");
#define FD_FIELDS_class_1465d4530 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d4530 { union { struct class_1465d4530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4530 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4530) == 16, "");
#define s_1417c8810_32 class_146628a10

struct class_1465c7af0;
struct class_1465d4530;

extern const uint8_t g_1465c7af0[];


#ifdef __cplusplus
}
#endif
