#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#define s_14209e620_32 s_140036d30_32
#define s_14209e620_33 s_14000b810_32
#define s_14209e620_34 s_140001550_33

#define FD_SLOTS_class_14655bc60 FD_SLOTS_class_14630bae0 \
    fn_t vf2;
struct class_14655bc60_vtbl { FD_SLOTS_class_14655bc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc60_vtbl) == 24, "");
#define FD_FIELDS_class_14655bc60 FD_FIELDS_class_14630bae0
struct class_14655bc60 { union { struct class_14655bc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bc60 
#ifdef __cplusplus
struct class_14655bc60 * deleting_dtor(uint32_t a2); void vf0(struct s_14209e620_1 *a2, struct s_14209e620_2 *a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc60) == 184, "");
struct s_14209e620_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14209e620_1) == 80, "");
struct s_14209e620_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[22];
            uint16_t f0x32_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14209e620_2) == 80, "");

struct class_14655bc60;
struct s_14209e620_1;
struct s_14209e620_2;


#ifdef __cplusplus
}
#endif
