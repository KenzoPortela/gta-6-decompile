#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146306300 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146306300_vtbl { FD_SLOTS_class_146306300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306300_vtbl) == 24, "");
#define FD_FIELDS_class_146306300 \
    uint8_t _pad_0x8[64]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146306300 { union { struct class_146306300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306300 
#ifdef __cplusplus
struct class_146306300 * deleting_dtor(uint32_t a2); void * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306300) == 88, "");

struct class_146306300;

extern const uint8_t g_146306300[];

struct class_146306300 *sub_141fb6ec0(void);

#ifdef __cplusplus
}
#endif
