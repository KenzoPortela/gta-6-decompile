#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

#define FD_SLOTS_class_1466976d0 FD_SLOTS_class_146695010
struct class_1466976d0_vtbl { FD_SLOTS_class_1466976d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466976d0_vtbl) == 144, "");
#define FD_FIELDS_class_1466976d0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[34]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[28]; \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
            uint8_t _pad_0xe2[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[44]; \
            uint32_t f0x9c_32; \
            uint8_t _pad1_0xa0[64]; \
            uint16_t f0xe0_16; \
        }; \
    };
struct class_1466976d0 { union { struct class_1466976d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466976d0 
#ifdef __cplusplus
struct class_1466976d0 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf4(); uint64_t vf9(struct class_14669b390 *a2); void dtor(); void vf17(uint32_t a2, struct s_1402180a0_2 *a3); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466976d0) == 240, "");
struct s_1402180a0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402180a0_2) == 16, "");

struct class_1466976d0;
struct s_1402180a0_2;


#ifdef __cplusplus
}
#endif
