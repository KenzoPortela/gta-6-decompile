#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_146306870 FD_SLOTS_class_1466d1700
struct class_146306870_vtbl { FD_SLOTS_class_146306870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306870_vtbl) == 160, "");
#define FD_FIELDS_class_146306870 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[4]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146306870 { union { struct class_146306870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306870 
#ifdef __cplusplus
int32_t vf13(void *a2, struct s_141fb9080_2 *a3); int32_t vf8(); struct class_146306870 * ctor(void *a2); struct class_146306870 * ctor_2(); struct class_146306870 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf11(void *a2, struct s_1429800f0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306870) == 96, "");

struct class_146306870;


#ifdef __cplusplus
}
#endif
