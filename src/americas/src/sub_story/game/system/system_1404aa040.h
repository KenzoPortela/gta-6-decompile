#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_1404aa040_40 s_140031a00_35
#define s_1404aa040_32 s_140001550_32
#define s_1404aa040_33 s_140031a00_38
#define s_1404aa040_34 s_140003a10_33
#define s_1404aa040_36 s_140003a10_33
#define s_1404aa040_38 s_140003a10_33
#define s_1404aa040_39 s_140003a10_33
#define s_1404aa040_41 s_1404a9b80_34
#define s_1404aa040_42 s_14013a8c0_35
#define s_1404aa040_43 s_14013a8c0_35
#define s_1404aa040_44 s_140003a10_33
#define s_1404aa040_45 s_140003a10_33
#define s_1404aa040_46 s_140003a10_33
#define s_1404aa040_47 s_140003a10_33
#define s_1404aa040_48 s_140003a10_33
#define s_1404aa040_50 s_140003a10_33

#define FD_SLOTS_class_1466d18e0 FD_SLOTS_class_1466d1700
struct class_1466d18e0_vtbl { FD_SLOTS_class_1466d18e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d18e0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d18e0 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[1]; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint16_t f0x65_16; \
            uint8_t f0x67_8; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint32_t f0x71_32; \
            uint8_t f0x75_8; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[64]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[6]; \
            uint16_t f0x66_16; \
            uint8_t _pad1_0x68[11]; \
            uint8_t f0x73_8; \
        }; \
    };
struct class_1466d18e0 { union { struct class_1466d18e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d18e0 
#ifdef __cplusplus
int32_t vf8(); struct class_1466d18e0 * ctor(void *a2); struct class_1466d18e0 * ctor_2(); struct class_1466d18e0 * deleting_dtor(uint32_t a2); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d18e0) == 136, "");
struct s_1404aa040_35 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa040_35) == 4800, "");
struct s_1404aa040_37 {
    uint8_t _pad_0x0[74604];
    uint8_t f0x1236c_8;
    uint8_t _pad_0x1236d[1];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[8];
    uint16_t f0x12378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa040_37) == 74618, "");
struct s_1404aa040_49 {
    uint8_t _pad_0x0[169152];
    uint64_t f0x294c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa040_49) == 169160, "");
#define s_1404aa040_2 class_1466d0cb0

struct class_1466d18e0;
#define s_1404aa040_2 class_1466d0cb0
struct class_1466d0cb0;

void class_1466d18e0__vf15(struct class_1466d18e0 *self, uint64_t a2, struct s_1404aa040_2 *a3);

#ifdef __cplusplus
}
#endif
