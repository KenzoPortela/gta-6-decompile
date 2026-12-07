#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

#define FD_SLOTS_class_146397350 FD_SLOTS_class_1463973c0
struct class_146397350_vtbl { FD_SLOTS_class_146397350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397350_vtbl) == 104, "");
#define FD_FIELDS_class_146397350 FD_FIELDS_class_1463973c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[16]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[32]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[136]; \
            uint64_t f0x14c_64; \
            uint8_t _pad_0x154[136]; \
            uint64_t f0x1dc_64; \
            uint8_t _pad_0x1e4[136]; \
            uint64_t f0x26c_64; \
            uint8_t _pad_0x274[136]; \
            uint64_t f0x2fc_64; \
            uint8_t _pad_0x304[136]; \
            uint64_t f0x38c_64; \
            uint8_t _pad_0x394[136]; \
            uint64_t f0x41c_64; \
            uint8_t _pad_0x424[136]; \
            uint64_t f0x4ac_64; \
            uint8_t _pad_0x4b4[136]; \
            uint64_t f0x53c_64; \
            uint8_t _pad_0x544[136]; \
            uint64_t f0x5cc_64; \
            uint8_t _pad_0x5d4[136]; \
            uint64_t f0x65c_64; \
            uint8_t _pad_0x664[136]; \
            uint64_t f0x6ec_64; \
            uint8_t _pad_0x6f4[136]; \
            uint64_t f0x77c_64; \
            uint8_t _pad_0x784[136]; \
            uint64_t f0x80c_64; \
            uint8_t _pad_0x814[136]; \
            uint64_t f0x89c_64; \
            uint8_t _pad_0x8a4[136]; \
            uint64_t f0x92c_64; \
            uint8_t _pad_0x934[136]; \
            uint64_t f0x9bc_64; \
            uint8_t _pad_0x9c4[136]; \
            uint64_t f0xa4c_64; \
            uint8_t _pad_0xa54[136]; \
            uint64_t f0xadc_64; \
            uint8_t _pad_0xae4[136]; \
            uint64_t f0xb6c_64; \
            uint8_t _pad_0xb74[136]; \
            uint64_t f0xbfc_64; \
            uint8_t _pad_0xc04[4]; \
            uint32_t f0xc08_32; \
            uint32_t f0xc0c_32; \
            uint32_t f0xc10_32; \
            uint32_t f0xc14_32; \
            uint8_t _pad_0xc18[16]; \
            uint32_t f0xc28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3c[28]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[2988]; \
            uint64_t f0xc0c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x3c[3028]; \
            uint64_t f0xc10_64; \
        }; \
    };
struct class_146397350 { union { struct class_146397350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397350 
#ifdef __cplusplus
int32_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); int32_t vf12(void *a2, void *a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_146397350 * ctor(struct s_1413f4540_1 *a2, uint32_t a3); struct class_146397350 * ctor_2(); struct class_146397350 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397350) == 3116, "");

struct class_146397350;


#ifdef __cplusplus
}
#endif
