#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"

#define FD_SLOTS_class_1461f88c0 FD_SLOTS_class_1461f8480
struct class_1461f88c0_vtbl { FD_SLOTS_class_1461f88c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f88c0_vtbl) == 360, "");
#define FD_FIELDS_class_1461f88c0 FD_FIELDS_class_1461f8480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd8[8]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[16]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[68]; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[160]; \
            uint64_t f0x200_64;  \
            uint8_t _pad_0x208[8]; \
            uint64_t f0x210_64; \
            uint32_t f0x218_32; \
            uint16_t f0x21c_16; \
            uint16_t f0x21e_16; \
            uint32_t f0x220_32; \
            uint8_t f0x224_8; \
            uint8_t _pad_0x225[3]; \
            uint32_t f0x228_32; \
            uint32_t f0x22c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd8[12]; \
            uint8_t f0xe4_8; \
            uint8_t f0xe5_8; \
            uint8_t f0xe6_8; \
            uint8_t f0xe7_8; \
            uint8_t _pad1_0xe8[16]; \
            uint64_t f0xf8_64; \
            uint8_t _pad1_0x100[280]; \
            uint64_t f0x218_64; \
        }; \
    };
struct class_1461f88c0 { union { struct class_1461f88c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f88c0 
#ifdef __cplusplus
int32_t vf30(); int32_t vf44(); struct class_1461f88c0 * ctor(struct s_1400b3550_1 *a2, uint64_t a3); struct class_1461f88c0 * deleting_dtor(uint32_t a2); uint128_t vf32(void *a2); void vf22(); void vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f88c0) == 560, "");
#define s_140196530_0 class_1461f88c0

#define s_140196530_0 class_1461f88c0
struct class_1461f88c0;

void sub_140196530(struct s_140196530_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
