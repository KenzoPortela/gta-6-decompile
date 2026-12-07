#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

#define FD_SLOTS_class_146343860 FD_SLOTS_class_1463437d0
struct class_146343860_vtbl { FD_SLOTS_class_146343860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146343860_vtbl) == 136, "");
#define FD_FIELDS_class_146343860 FD_FIELDS_class_1463437d0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            uint32_t f0xc0_32; \
            uint64_t f0xc4_64; \
            uint32_t f0xcc_32; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t f0xd2_8; \
            uint8_t _pad_0xd3[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[16]; \
            uint16_t f0xd0_16; \
        }; \
    };
struct class_146343860 { union { struct class_146343860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146343860 
#ifdef __cplusplus
struct class_146343860 * ctor(uint64_t a2); uint64_t vf11(void *a2, void *a3); uint64_t vf4(uint64_t a2, uint8_t a3, uint32_t a4); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146343860) == 216, "");

struct class_146343860;


#ifdef __cplusplus
}
#endif
