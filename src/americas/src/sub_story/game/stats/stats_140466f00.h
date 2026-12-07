#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"

#define FD_SLOTS_class_14632db90 FD_SLOTS_class_146325730
struct class_14632db90_vtbl { FD_SLOTS_class_14632db90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632db90_vtbl) == 56, "");
#define FD_FIELDS_class_14632db90 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[8]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14632db90 { union { struct class_14632db90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632db90 
#ifdef __cplusplus
struct class_14632db90 * deleting_dtor(uint32_t a2); void vf1(struct s_140466780_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632db90) == 56, "");
struct s_140466f00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466f00_32) == 32, "");

struct class_14632db90;
struct s_140466780_0;


#ifdef __cplusplus
}
#endif
