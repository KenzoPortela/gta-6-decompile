#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_140466540_1 s_140001550_33

#define FD_SLOTS_class_14632db10 FD_SLOTS_class_146325730
struct class_14632db10_vtbl { FD_SLOTS_class_14632db10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632db10_vtbl) == 56, "");
#define FD_FIELDS_class_14632db10 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[16]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14632db10 { union { struct class_14632db10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632db10 
#ifdef __cplusplus
struct class_14632db10 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140001550_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632db10) == 64, "");

struct class_14632db10;
struct s_140001550_33;


#ifdef __cplusplus
}
#endif
