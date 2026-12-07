#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

#define FD_SLOTS_class_146323eb0 FD_SLOTS_class_146323e80 \
    fn_t vf6;
struct class_146323eb0_vtbl { FD_SLOTS_class_146323eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323eb0_vtbl) == 56, "");
#define FD_SLOTS_class_146323f30 FD_SLOTS_class_146323eb0
struct class_146323f30_vtbl { FD_SLOTS_class_146323f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323f30_vtbl) == 56, "");
#define FD_FIELDS_class_146323eb0 FD_FIELDS_class_146323e80 \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_146323eb0 { union { struct class_146323eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323eb0 
#ifdef __cplusplus
struct class_146323eb0 * ctor(); struct class_146323eb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323eb0) == 48, "");
#define FD_FIELDS_class_146323f30 FD_FIELDS_class_146323eb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[32]; \
            uint32_t f0x50_32; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[36]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[43]; \
            uint32_t f0x5b_32; \
        }; \
    };
struct class_146323f30 { union { struct class_146323f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323f30 
#ifdef __cplusplus
struct class_146323f30 * ctor(); struct class_146323f30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323f30) == 144, "");

struct class_146323f30;

extern const uint8_t g_146323f30[];


#ifdef __cplusplus
}
#endif
