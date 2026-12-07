#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140a790c0_1 s_1400535c0_34
#define s_140a79280_32 s_140a79160_32
#define s_140a793a0_32 s_140a79160_32
#define s_140a794a0_1 s_140057c80_38
#define s_140a79550_32 s_140057970_32
#define s_140a79550_33 s_140057970_32

#define FD_SLOTS_class_1463df010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463df010_vtbl { FD_SLOTS_class_1463df010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df010_vtbl) == 56, "");
#define FD_SLOTS_class_1463df420 FD_SLOTS_class_1463df010
struct class_1463df420_vtbl { FD_SLOTS_class_1463df420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df420_vtbl) == 56, "");
#define FD_SLOTS_class_1463e0ca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e0ca0_vtbl { FD_SLOTS_class_1463e0ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0ca0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e1fe0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e1fe0_vtbl { FD_SLOTS_class_1463e1fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1fe0_vtbl) == 56, "");
#define FD_SLOTS_class_1463e2240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2240_vtbl { FD_SLOTS_class_1463e2240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2240_vtbl) == 72, "");
#define FD_FIELDS_class_1463df010 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463df010 { union { struct class_1463df010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df010 
#ifdef __cplusplus
struct class_1463df010 * ctor(); struct class_1463df010 * deleting_dtor(uint32_t a2); void dtor(); void vf4(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df010) == 56, "");
#define FD_FIELDS_class_1463df420 FD_FIELDS_class_1463df010 \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[104];
struct class_1463df420 { union { struct class_1463df420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df420 
#ifdef __cplusplus
struct class_1463df420 * ctor(); struct class_1463df420 * deleting_dtor(uint32_t a2); void dtor(); void vf4(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df420) == 184, "");
#define FD_FIELDS_class_1463e0ca0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[32]; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4];
struct class_1463e0ca0 { union { struct class_1463e0ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e0ca0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e0ca0 * ctor(); struct class_1463e0ca0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0ca0) == 208, "");
#define FD_FIELDS_class_1463e1fe0 FD_FIELDS_class_1466c7160
struct class_1463e1fe0 { union { struct class_1463e1fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1fe0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e1fe0 * ctor(struct class_1463e2240 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1fe0) == 1640, "");
#define FD_FIELDS_class_1463e2240 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[54]; \
            uint64_t f0x3e_64; \
        }; \
    };
struct class_1463e2240 { union { struct class_1463e2240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2240 
#ifdef __cplusplus
struct class_1463e2240 * ctor(); struct class_1463e2240 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2240) == 72, "");
struct s_140a79160_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79160_32) == 37, "");
struct s_140a794a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a794a0_32) == 14, "");
struct s_140a79550_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79550_0) == 16, "");
struct s_140a79550_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79550_1) == 17, "");
#define s_140a79160_0 class_1463e2240

struct class_1463df050;
struct class_1463df420;
struct class_1463e0ca0;
struct class_1463e2240;
struct class_1463e2310;
struct s_1400535c0_34;
#define s_140a79160_0 class_1463e2240
struct class_1463e2240;
struct s_140057c80_38;
struct s_140a79550_0;
struct s_140a79550_1;

void *sub_140a79160(struct s_140a79160_0 *a1);
struct class_1463e2310 *class_1463e2240__vf4(struct class_1463e2240 *self);
void sub_140a79550(struct s_140a79550_0 *a1, struct s_140a79550_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
