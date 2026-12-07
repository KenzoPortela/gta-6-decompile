#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146606b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146606b30_vtbl { FD_SLOTS_class_146606b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146606b30_vtbl) == 88, "");
#define FD_FIELDS_class_146606b30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint16_t f0x1e_16;
struct class_146606b30 { union { struct class_146606b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146606b30 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146606b30) == 32, "");

struct class_146606b30;

extern const uint8_t g_146606b30[];

struct class_146606b30 *sub_144420e40(void);

#ifdef __cplusplus
}
#endif
