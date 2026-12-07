#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"

#define FD_SLOTS_class_146325830 FD_SLOTS_class_1463256f0
struct class_146325830_vtbl { FD_SLOTS_class_146325830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325830_vtbl) == 56, "");
#define FD_FIELDS_class_146325830 FD_FIELDS_class_1463256f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146325830 { union { struct class_146325830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325830 
#ifdef __cplusplus
struct class_146325830 * ctor(); struct class_146325830 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325830) == 40, "");

struct class_146325830;


#ifdef __cplusplus
}
#endif
