#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494e3b0_32 s_140567160_44

#define FD_SLOTS_class_1466a1b60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1b60_vtbl { FD_SLOTS_class_1466a1b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b60_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1b60 \
    union { uint64_t f0x8_64; struct class_1466a1b30 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1466a1b60 { union { struct class_1466a1b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1b60 
#ifdef __cplusplus
int8_t vf3(uint32_t a2); struct class_1466a1b60 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_145791870_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b60) == 48, "");

struct class_1466a1b60;


#ifdef __cplusplus
}
#endif
