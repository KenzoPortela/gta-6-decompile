#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625d20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625d20_vtbl { FD_SLOTS_class_146625d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625d20_vtbl) == 48, "");
#define FD_FIELDS_class_146625d20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[5]; \
            uint8_t f0x17_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146625d20 { union { struct class_146625d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625d20 
#ifdef __cplusplus
struct class_146625d20 * deleting_dtor(uint32_t a2); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625d20) == 24, "");

struct class_146625d20;

extern const uint8_t g_146625d20[];

struct class_146625d20 *sub_1436cd6e0(void);

#ifdef __cplusplus
}
#endif
