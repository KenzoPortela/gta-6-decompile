#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318d20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318d20_vtbl { FD_SLOTS_class_146318d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318d20_vtbl) == 72, "");
#define FD_FIELDS_class_146318d20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_146318d20 { union { struct class_146318d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318d20 
#ifdef __cplusplus
int8_t vf0(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318d20) == 32, "");

struct class_146318d20;

extern const uint8_t g_146318d20[];

struct class_146318d20 *sub_142a4ee90(void);
void sub_142a4eed0(uint64_t a1, struct class_146318d20 *a2);

#ifdef __cplusplus
}
#endif
