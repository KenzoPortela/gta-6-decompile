#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693288 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693288_vtbl { FD_SLOTS_class_146693288 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693288_vtbl) == 16, "");
#define FD_SLOTS_class_146693048 FD_SLOTS_class_146693288
struct class_146693048_vtbl { FD_SLOTS_class_146693048 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693048_vtbl) == 16, "");
#define FD_FIELDS_class_146693288
struct class_146693288 { union { struct class_146693288_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693288 
#ifdef __cplusplus
struct class_146693288 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693288) == 8, "");
#define FD_FIELDS_class_146693048 FD_FIELDS_class_146693288 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146693048 { union { struct class_146693048_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693048 
#ifdef __cplusplus
struct class_146693048 * ctor(); struct class_146693048 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693048) == 40, "");

struct class_14659e650;
struct class_146693048;
struct class_146693288;

extern const uint8_t g_146693048[];
extern const uint8_t g_146693288[];
extern uint64_t g_146dd9f20;

struct class_146693048 *sub_1448b77b0(void);
void sub_1448b77e0(uint64_t a1, struct class_146693048 *a2);
struct class_14659e650 *class_146693048__vf1(void);

#ifdef __cplusplus
}
#endif
