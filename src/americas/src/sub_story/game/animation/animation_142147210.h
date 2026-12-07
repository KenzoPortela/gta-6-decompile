#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670e010 FD_SLOTS_class_1463cd890
struct class_14670e010_vtbl { FD_SLOTS_class_14670e010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670e010_vtbl) == 392, "");
#define FD_FIELDS_class_14670e010 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint64_t f0x9c_64; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t _pad_0xa6[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint8_t f0xa0_8; \
            uint8_t _pad1_0xa1[1]; \
            uint8_t f0xa2_8; \
            uint8_t _pad1_0xa3[1]; \
            uint16_t f0xa4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[8]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
        }; \
    };
struct class_14670e010 { union { struct class_14670e010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670e010 
#ifdef __cplusplus
struct class_14670e010 * ctor(uint64_t a2); struct class_14670e010 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670e010) == 168, "");

struct class_14670e010;


#ifdef __cplusplus
}
#endif
