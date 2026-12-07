#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1426f3f10.h"
#define s_1427194c0_32 s_1400016d0_33
#define s_1427194c0_34 s_1400016d0_33
#define s_142719700_0 s_1400016d0_33
#define s_142719f30_2 s_1400016d0_33
#define s_142719700_34 s_140d15620_0
#define s_142719700_35 s_140d15620_0
#define s_142719700_36 s_140d15620_0
#define s_142718fd0_32 s_1404ae1e0_32
#define s_142719190_32 s_140001440_34
#define s_1427194c0_33 s_1400019e0_34
#define s_1427194c0_35 s_1400019e0_34
#define s_1427194c0_36 s_140001440_32
#define s_142719700_1 s_1427194c0_36
#define s_1427194c0_37 s_1400019e0_34
#define s_1427194c0_38 s_1400019e0_34
#define s_142719700_32 s_140003340_34
#define s_142719700_33 s_140001bf0_32
#define s_142719f30_32 s_1402c8630_32
#define s_14271a140_32 s_140001440_32
#define s_14271a1c0_0 s_14096a6c0_38
#define s_14271a1c0_32 s_140001440_32
#define s_140d38690_0 s_1400016d0_33

#define FD_SLOTS_class_1462e3910 FD_SLOTS_class_146225010 \
    fn_t vf140;
struct class_1462e3910_vtbl { FD_SLOTS_class_1462e3910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e3910_vtbl) == 1128, "");
#define FD_FIELDS_class_1462e3910 FD_FIELDS_class_146225010
struct class_1462e3910 { union { struct class_1462e3910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e3910 
#ifdef __cplusplus
struct class_1462e3910 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e3910) == 1640, "");
struct s_142719190_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[184];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[32];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t _pad_0xf8[56];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142719190_0) == 308, "");
struct s_1427194c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427194c0_0) == 60, "");
struct s_1427196c0_0 {
    uint8_t _pad_0x0[14024];
    uint32_t f0x36c8_32;
    uint32_t f0x36cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427196c0_0) == 14032, "");
struct s_142719ff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142719ff0_0) == 25, "");
#define s_142718fd0_2 class_14626b050
#define s_142719450_0 class_14626b050

struct class_1462e3910;
struct s_1400016d0_33;
#define s_142718fd0_2 class_14626b050
struct class_14626b050;
struct s_142719190_0;
#define s_142719450_0 class_14626b050
struct class_14626b050;
struct s_1427194c0_0;
struct s_1427196c0_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_142719ff0_0;
struct s_14096a6c0_38;

void sub_142718fd0(void *a1, void *a2, struct s_142718fd0_2 *a3);
int8_t sub_142719190(struct s_142719190_0 *a1, void *a2);
int8_t sub_142719450(struct s_142719450_0 *a1);
void sub_1427194c0(struct s_1427194c0_0 *a1);
void sub_1427196c0(struct s_1427196c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
void sub_142719700(struct s_142719700_0 *a1, struct s_142719700_1 *a2, struct s_142719700_0 *a3, struct s_142719700_0 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8);
void sub_142719f30(struct s_140d38690_0 *a1, void *a2, struct s_142719f30_2 *a3, int32_t a4);
void sub_142719ff0(struct s_142719ff0_0 *a1);
__regs_t sub_14271a140(void *a1);
int32_t sub_14271a1c0(struct s_14271a1c0_0 *a1);

#ifdef __cplusplus
}
#endif
