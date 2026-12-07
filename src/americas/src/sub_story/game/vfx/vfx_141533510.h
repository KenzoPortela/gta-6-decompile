#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141533550_0 s_14018e5b0_0
#define s_141533550_34 s_1406a22b0_35
#define s_141533550_37 s_140166af0_37
#define s_141533550_39 s_14001a900_38
#define s_141533550_40 s_14002cc50_32
#define s_141533550_42 s_140166af0_37
#define s_141533550_44 s_14001a900_38
#define s_141533550_45 s_14002cc50_32
#define s_141533550_47 s_140166af0_37
#define s_141533550_48 s_14001a900_38
#define s_141533550_49 s_140c2b090_50
#define s_141533550_50 s_140c2b090_50
#define s_141533550_52 s_14001a900_38
#define s_141533550_53 s_1402af490_58
#define s_141533550_54 s_14001a900_38
#define s_141533550_55 s_140003340_34
#define s_141533550_56 s_14001a900_38
#define s_141533550_57 s_140003340_34
#define s_141533550_58 s_140003340_34
#define s_141533550_59 s_140003340_34
#define s_141533550_60 s_140003340_34
#define s_141533550_61 s_1401279b0_32
#define s_141533550_62 s_1401279b0_32

#define FD_SLOTS_class_1461d80a0 FD_SLOTS_class_1461d2110
struct class_1461d80a0_vtbl { FD_SLOTS_class_1461d80a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d80a0_vtbl) == 288, "");
#define FD_FIELDS_class_1461d80a0 FD_FIELDS_class_1461d2110
struct class_1461d80a0 { union { struct class_1461d80a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d80a0 
#ifdef __cplusplus
int8_t vf24(); struct class_1461d80a0 * ctor(uint64_t a2); struct class_1461d80a0 * deleting_dtor(uint32_t a2); struct s_141af2c10_16 * vf29(); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d80a0) == 1640, "");
struct s_141533550_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_1) == 25, "");
struct s_141533550_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_32) == 64, "");
struct s_141533550_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_33) == 56, "");
struct s_141533550_35 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[12];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[12];
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_35) == 57, "");
struct s_141533550_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_36) == 56, "");
struct s_141533550_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_38) == 56, "");
struct s_141533550_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_41) == 56, "");
struct s_141533550_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_43) == 56, "");
struct s_141533550_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_46) == 56, "");
struct s_141533550_51 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533550_51) == 56, "");

struct class_1461d80a0;
struct s_141533550_1;

void sub_141533550(struct class_1461d80a0 *a1, struct s_141533550_1 *a2);

#ifdef __cplusplus
}
#endif
