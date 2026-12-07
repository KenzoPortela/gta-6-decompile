#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a455f0_32 s_14050c330_0
#define s_142a45850_0 s_140040120_33

#define FD_SLOTS_class_14631a8c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14631a8c0_vtbl { FD_SLOTS_class_14631a8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a8c0_vtbl) == 24, "");
#define FD_SLOTS_class_14631a840 FD_SLOTS_class_14631a8c0
struct class_14631a840_vtbl { FD_SLOTS_class_14631a840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a840_vtbl) == 24, "");
#define FD_FIELDS_class_14631a8c0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t f0x34_8;
struct class_14631a8c0 { union { struct class_14631a8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a8c0 
#ifdef __cplusplus
struct class_14631a8c0 * deleting_dtor(uint32_t a2); void * sub_142a455f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a8c0) == 53, "");
#define FD_FIELDS_class_14631a840 FD_FIELDS_class_14631a8c0 \
    uint8_t _pad_0x35[3]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14631a840 { union { struct class_14631a840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a840 
#ifdef __cplusplus
struct class_14631a840 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a840) == 64, "");
struct s_142a457f0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a457f0_32) == 128, "");
#define s_142a455f0_0 class_14631a840

struct class_14631a840;
struct class_14631a880;
struct class_14631a8c0;
struct class_14659e650;
struct s_140040120_33;

extern const uint8_t g_14631a840[];
extern const uint8_t g_14631a860[];
extern const uint8_t g_14631a8c0[];
extern uint64_t g_146972ef8;
extern uint64_t g_146972f78;

void *sub_142a45490(void *a1, uint32_t a2);
struct class_14659e650 *class_14631a8c0__vf2(void);
struct class_14659e650 *class_14631a840__vf2(void);
struct class_14631a840 *sub_142a45690(void);
void sub_142a456f0(uint64_t a1, struct class_14631a840 *a2);
void sub_142a45730(uint64_t a1, struct class_14631a8c0 *a2);
void *sub_142a45750(void *a1, uint32_t a2);
uint64_t sub_142a45850(struct s_142a45850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
