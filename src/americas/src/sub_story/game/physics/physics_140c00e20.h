#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"

#define FD_SLOTS_class_146394160 FD_SLOTS_class_146393bb0
struct class_146394160_vtbl { FD_SLOTS_class_146394160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146394160_vtbl) == 208, "");
#define FD_FIELDS_class_146394160 FD_FIELDS_class_146393bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14e[2]; \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[8]; \
            uint64_t f0x168_64; \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint64_t f0x178_64;  \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint64_t f0x198_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14e[15]; \
            uint64_t f0x15d_64; \
            uint8_t _pad1_0x165[43]; \
            uint64_t f0x190_64; \
        }; \
    };
struct class_146394160 { union { struct class_146394160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146394160 
#ifdef __cplusplus
struct class_146394160 * ctor(void *a2, void *a3, struct class_14670ed20 *a4, uint32_t a5); struct class_146394160 * vf3(uint32_t a2); uint64_t vf23();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146394160) == 416, "");
#define s_140c00e20_32 class_146628a10

struct class_146394160;

extern const uint8_t g_14670ed20[];
extern uint64_t g_147ed15d0;


#ifdef __cplusplus
}
#endif
