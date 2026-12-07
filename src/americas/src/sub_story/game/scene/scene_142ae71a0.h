#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323800_vtbl { FD_SLOTS_class_146323800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323800_vtbl) == 48, "");
#define FD_FIELDS_class_146323800 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146323800 { union { struct class_146323800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323800 
#ifdef __cplusplus
struct class_146323800 * ctor(); struct class_146323800 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323800) == 24, "");

struct class_146323800;
struct class_14659e650;

extern const uint8_t g_146323800[];
extern uint64_t g_146986e90;

struct class_146323800 *sub_142ae71a0(void);
void sub_142ae71d0(uint64_t a1, struct class_146323800 *a2);
int8_t class_146323800__vf3(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146323800__vf5(void);

#ifdef __cplusplus
}
#endif
