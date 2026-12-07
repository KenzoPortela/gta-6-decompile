#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b65a0 FD_SLOTS_class_1461a9ca0
struct class_1461b65a0_vtbl { FD_SLOTS_class_1461b65a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b65a0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b65a0 FD_FIELDS_class_1461a9ca0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[168]; \
            uint64_t f0x130_64;  \
            uint8_t _pad_0x138[8]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[8]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64;  \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint64_t f0x168_64;  \
            uint32_t f0x170_32; \
            uint8_t f0x174_8; \
            uint8_t f0x175_8; \
            uint8_t _pad_0x176[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[230]; \
            uint64_t f0x16e_64; \
        }; \
    };
struct class_1461b65a0 { union { struct class_1461b65a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b65a0 
#ifdef __cplusplus
struct class_1461b65a0 * ctor(); struct class_1461b65a0 * deleting_dtor(uint32_t a2); uint64_t vf10(void *a2); void vf14(); void vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b65a0) == 376, "");

struct class_1461b65a0;

void sub_14233e5e0(uint64_t a1, struct class_1461b65a0 *a2);

#ifdef __cplusplus
}
#endif
