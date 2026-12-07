#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d3d70_32 s_14004a9e0_33
#define s_1448d3e00_32 s_14004a9e0_33

#define FD_SLOTS_class_14668cba0 FD_SLOTS_class_14671b360
struct class_14668cba0_vtbl { FD_SLOTS_class_14668cba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cba0_vtbl) == 40, "");
#define FD_FIELDS_class_14668cba0 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[21]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint64_t f0x54_64; \
            uint8_t f0x5c_8; \
            uint64_t f0x5d_64; \
            uint8_t _pad_0x65[5]; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[37]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[18]; \
            uint16_t f0x7a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x3b[41]; \
            uint64_t f0x64_64; \
        }; \
    };
struct class_14668cba0 { union { struct class_14668cba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cba0 
#ifdef __cplusplus
struct class_14668cba0 * ctor(); struct class_14668cba0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cba0) == 144, "");

struct class_14659e650;
struct class_14668cba0;

extern uint64_t g_149fe9a70;
extern uint64_t g_149fe9a88;

uint64_t class_14668cbd0__vf1(void);
struct class_14659e650 *class_14668cbd0__vf2(void);
struct class_14668cba0 *sub_1448d3dd0(void);
uint64_t class_14668cba0__vf1(void);

#ifdef __cplusplus
}
#endif
