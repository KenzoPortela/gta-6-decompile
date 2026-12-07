#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_143314b80_0 s_140836e30_35
#define s_143314b80_1 s_140003340_34
#define s_143314bd0_32 s_1403bf580_45
#define s_140b18a90_1 s_1401807d0_0

#define FD_SLOTS_class_1463f0b80 FD_SLOTS_class_1463efe40
struct class_1463f0b80_vtbl { FD_SLOTS_class_1463f0b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0b80_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0b80 FD_FIELDS_class_1463efe40 \
    uint8_t _pad_0x38[112];
struct class_1463f0b80 { union { struct class_1463f0b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0b80 
#ifdef __cplusplus
struct class_1463f0b80 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0b80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0b80) == 168, "");
struct s_1433149e0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433149e0_1) == 36, "");
struct s_143314bd0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143314bd0_0) == 128, "");
struct s_143314bd0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143314bd0_1) == 28, "");

struct class_1463f0b80;
struct s_1401807d0_0;
struct s_1433149e0_1;
struct s_140836e30_35;
struct s_140003340_34;
struct s_143314bd0_0;
struct s_143314bd0_1;

extern const uint8_t g_1463f0b80[];

void sub_1433149e0(void *a1, struct s_1433149e0_1 *a2);
void sub_143314b10(struct s_140b18a90_1 *a1, uint8_t a2);
uint64_t sub_143314b80(struct s_143314b80_0 *a1, struct s_143314b80_1 *a2);
void sub_143314bd0(struct s_143314bd0_0 *a1, struct s_143314bd0_1 *a2);

#ifdef __cplusplus
}
#endif
