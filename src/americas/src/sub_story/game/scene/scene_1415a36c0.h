#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_14066b190_0 s_140040120_33

#define FD_SLOTS_class_14619d8f0 FD_SLOTS_class_14630f060
struct class_14619d8f0_vtbl { FD_SLOTS_class_14619d8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619d8f0_vtbl) == 488, "");
#define FD_FIELDS_class_14619d8f0 FD_FIELDS_class_14630f060 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint8_t _pad_0x170[8]; \
            uint64_t f0x178_64;  \
            uint8_t _pad_0x180[8]; \
            uint64_t f0x188_64;  \
            uint8_t _pad_0x190[8]; \
            uint64_t f0x198_64;  \
            uint8_t _pad_0x1a0[8]; \
            uint64_t f0x1a8_64;  \
            uint8_t _pad_0x1b0[8]; \
            uint64_t f0x1b8_64;  \
            uint8_t _pad_0x1c0[8]; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[52]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[24]; \
            uint32_t f0x21c_32; \
            uint64_t f0x220_64; \
            uint8_t _pad_0x228[8]; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[4]; \
            uint32_t f0x238_32; \
            uint8_t f0x23c_8; \
            uint8_t f0x23d_8; \
            uint8_t f0x23e_8; \
            uint8_t f0x23f_8; \
            uint8_t f0x240_8; \
            uint8_t _pad_0x241[3]; \
            union { uint32_t f0x244_32; float f0x244_f32; }; \
            union { uint32_t f0x248_32; float f0x248_f32; }; \
            union { uint32_t f0x24c_32; float f0x24c_f32; }; \
            union { uint32_t f0x250_32; float f0x250_f32; }; \
            union { uint32_t f0x254_32; float f0x254_f32; }; \
            union { uint32_t f0x258_32; float f0x258_f32; }; \
            uint8_t f0x25c_8; \
            uint8_t f0x25d_8; \
            uint8_t f0x25e_8; \
            uint8_t _pad_0x25f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[228]; \
            uint16_t f0x23c_16; \
            uint8_t _pad1_0x23e[6]; \
            uint64_t f0x244_64; \
            uint64_t f0x24c_64; \
            uint64_t f0x254_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x158[259]; \
            uint32_t f0x25b_32; \
        }; \
    };
struct class_14619d8f0 { union { struct class_14619d8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619d8f0 
#ifdef __cplusplus
int32_t sub_141be3bb0(); int32_t vf38(uint64_t a2, void *a3); int8_t sub_1458c9a50(); struct class_14619d8f0 * ctor(); struct class_14619d8f0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf10(); uint64_t vf31(struct s_14052fd40_0 *a2); uint64_t vf44(void *a2); uint64_t vf45(void *a2); uint64_t vf58(); uint64_t vf9(); void vf16(void *a2); void vf26(); void vf28(); void vf51(); void vf52(); void vf55(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619d8f0) == 608, "");
#define s_1415a3730_0 class_14619d8f0

struct class_14619d8f0;
struct class_14630f060;
struct s_140040120_33;

extern uint8_t g_1474f756c;
extern uint8_t g_1474f7574;

int8_t sub_1415a3760(struct s_14066b190_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
