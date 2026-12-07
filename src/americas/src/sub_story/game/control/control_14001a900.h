#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#define s_14001a900_1 s_140005030_32
#define s_14001a900_32 s_140001550_32
#define s_14001a900_35 s_140003a10_33
#define s_14001a900_39 s_1400065c0_32

#define FD_SLOTS_class_146385ef0 FD_SLOTS_class_1463854c0
struct class_146385ef0_vtbl { FD_SLOTS_class_146385ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385ef0_vtbl) == 80, "");
#define FD_FIELDS_class_146385ef0 FD_FIELDS_class_1463854c0 \
    uint8_t _pad_0xe184[12];
struct class_146385ef0 { union { struct class_146385ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385ef0 
#ifdef __cplusplus
struct class_146385ef0 * deleting_dtor(uint32_t a2); void vf6(struct s_140005030_32 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385ef0) == 57744, "");
struct s_14001a900_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a900_33) == 116, "");
struct s_14001a900_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a900_34) == 24, "");
struct s_14001a900_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[3];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a900_36) == 46, "");
struct s_14001a900_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a900_37) == 48, "");
struct s_14001a900_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001a900_38) == 32, "");

struct class_146385ef0;
struct s_140005030_32;


#ifdef __cplusplus
}
#endif
