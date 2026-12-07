#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#define s_1419f72f0_35 s_14004bc60_32
#define s_1419f7490_39 s_14004bc60_32
#define s_1419f6fa0_1 s_140001550_33
#define s_1419f72f0_1 s_1419f6fa0_1
#define s_1419f7490_1 s_1419f6fa0_1
#define s_1419f6fa0_32 s_140001550_32
#define s_1419f6fa0_33 s_1409df9d0_34
#define s_1419f6fa0_34 s_1400f2190_33
#define s_1419f72f0_33 s_140080e00_33
#define s_1419f72f0_36 s_140001550_33
#define s_1419f7490_32 s_140001550_32
#define s_1419f7490_33 s_140005030_32
#define s_1419f7490_35 s_140004330_32
#define s_1419f7490_36 s_140080e00_33
#define s_1419f7490_37 s_140080e00_33
#define s_1419f7490_40 s_140004330_32
#define s_1419f7490_41 s_14000e2a0_37
#define s_1419f7490_42 s_140115ab0_43
#define s_1419f7490_44 s_140007210_32

#define FD_SLOTS_class_1465a13c0 FD_SLOTS_class_14659e690
struct class_1465a13c0_vtbl { FD_SLOTS_class_1465a13c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a13c0_vtbl) == 48, "");
#define FD_FIELDS_class_1465a13c0 FD_FIELDS_class_14659e690
struct class_1465a13c0 { union { struct class_1465a13c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a13c0 
#ifdef __cplusplus
struct class_1465a13c0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140055dd0_32 *a2, uint64_t a3); void vf1(struct s_1419f72f0_32 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a13c0) == 16, "");
struct s_1419f72f0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f72f0_32) == 8, "");
struct s_1419f7490_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7490_34) == 4704, "");
struct s_1419f7490_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7490_43) == 16, "");
#define s_1419f7490_38 class_14659e760
#define s_1419f72f0_34 class_1465a13c0

struct class_14659e650;
struct class_1465a1960;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001550_33;

uint64_t sub_1419f72b0(uint32_t a1, void *a2, void *a3);
void sub_1419f72f0(struct class_1465a1960 *a1, struct s_1419f72f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
