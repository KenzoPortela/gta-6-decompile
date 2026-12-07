#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340540_vtbl { FD_SLOTS_class_146340540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340540_vtbl) == 24, "");
#define FD_FIELDS_class_146340540 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340540 { union { struct class_146340540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340540 
#ifdef __cplusplus
struct class_146340540 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340540) == 24, "");

struct class_146340540;

extern const uint8_t g_146340540[];

struct class_146340540 *sub_142beaef0(void);
void sub_142beaf20(uint64_t a1, struct class_146340540 *a2);

#ifdef __cplusplus
}
#endif
