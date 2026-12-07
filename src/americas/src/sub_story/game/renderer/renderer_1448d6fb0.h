#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668c570 FD_SLOTS_class_14671b360
struct class_14668c570_vtbl { FD_SLOTS_class_14668c570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c570_vtbl) == 40, "");
#define FD_FIELDS_class_14668c570 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[1]; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint32_t f0x40_32; \
            uint64_t f0x44_64; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[3]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[3]; \
            uint16_t f0x57_16; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[24]; \
            uint32_t f0x53_32; \
        }; \
    };
struct class_14668c570 { union { struct class_14668c570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c570 
#ifdef __cplusplus
struct class_14668c570 * ctor(); struct class_14668c570 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c570) == 112, "");

struct class_14668c570;

extern const uint8_t g_14668c570[];

struct class_14668c570 *sub_1448d6fb0(void);
void sub_1448d6fe0(uint64_t a1, struct class_14668c570 *a2);

#ifdef __cplusplus
}
#endif
