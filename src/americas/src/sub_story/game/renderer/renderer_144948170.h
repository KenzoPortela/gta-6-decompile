#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449481e0_32 s_140004ce0_1

#define FD_SLOTS_class_1466a21f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a21f0_vtbl { FD_SLOTS_class_1466a21f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a21f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466a21f0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    union { uint32_t f0x3c_32; float f0x3c_f32; };
struct class_1466a21f0 { union { struct class_1466a21f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a21f0 
#ifdef __cplusplus
float vf3(void *a2); struct class_1466a21f0 * deleting_dtor(uint64_t a2); void * vf1(void *a2); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a21f0) == 64, "");

struct class_14659e650;
struct class_1466a21d0;
struct class_1466a21f0;

extern const uint8_t g_1466a21f0[];
extern uint64_t g_146db61b0;

struct class_14659e650 *class_1466a21d0__vf2(void);

#ifdef __cplusplus
}
#endif
