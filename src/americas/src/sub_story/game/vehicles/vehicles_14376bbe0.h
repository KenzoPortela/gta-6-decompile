#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376bbe0_0 s_14043a9c0_0

#define FD_SLOTS_class_146504b60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504b60_vtbl { FD_SLOTS_class_146504b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504b60_vtbl) == 32, "");
#define FD_FIELDS_class_146504b60 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16;
struct class_146504b60 { union { struct class_146504b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504b60 
#ifdef __cplusplus
int8_t vf3(struct s_14020bf50_33 *a2); struct class_146504b60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504b60) == 20, "");
#define s_14376bbe0_32 class_146628a10
#define s_14376bc80_32 class_146628a10

struct class_146504b60;
struct s_14043a9c0_0;

extern const uint8_t g_146504b60[];
extern uint64_t g_14999ed70;

void *sub_14376bbe0(struct s_14376bbe0_0 *a1);

#ifdef __cplusplus
}
#endif
