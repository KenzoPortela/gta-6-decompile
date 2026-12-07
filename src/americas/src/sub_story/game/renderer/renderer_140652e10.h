#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140652ff0_1 s_140008a30_3
#define s_140652ff0_32 s_14005d3e0_34
#define s_140652ff0_33 s_140069d60_32
#define s_1406531b0_0 s_140014250_35
#define s_1406531e0_32 s_14031c590_0
#define s_1406531e0_33 s_14004cb50_0
#define s_1406531e0_34 s_140001140_32
#define s_140653310_0 s_140026960_0
#define s_1406533b0_33 s_14004cb50_0
#define s_1406533b0_34 s_140001140_32
#define s_1406534e0_33 s_14004cb50_0
#define s_1406534e0_34 s_140001140_32

#define FD_SLOTS_class_1465b8b80 FD_SLOTS_class_1465c0eb0
struct class_1465b8b80_vtbl { FD_SLOTS_class_1465b8b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8b80_vtbl) == 64, "");
#define FD_SLOTS_class_1465bc330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465bc330_vtbl { FD_SLOTS_class_1465bc330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc330_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8b80 FD_FIELDS_class_1465c0eb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[24]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t _pad_0x38[8]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t _pad_0x48[552]; \
            uint64_t f0x270_64;  \
            uint32_t f0x278_32; \
            uint32_t f0x27c_32; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[136]; \
            uint64_t f0x310_64;  \
            uint32_t f0x318_32; \
            uint32_t f0x31c_32; \
            uint64_t f0x320_64; \
            uint8_t _pad_0x328[104]; \
            uint64_t f0x390_64;  \
            uint64_t f0x398_64;  \
            uint64_t f0x3a0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[40]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465b8b80 { union { struct class_1465b8b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8b80 
#ifdef __cplusplus
int32_t vf3(); struct class_1465b8b80 * ctor(void *a2, void *a3, void *a4, uint64_t a5); struct class_1465b8b80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8b80) == 936, "");
#define FD_FIELDS_class_1465bc330 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[136]; \
    uint64_t f0xe0_64;  \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[136]; \
    uint64_t f0x180_64;  \
    uint32_t f0x188_32; \
    uint32_t f0x18c_32; \
    uint64_t f0x190_64;
struct class_1465bc330 { union { struct class_1465bc330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc330 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); int32_t vf6(); int32_t vf7(); struct class_1465bc330 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1465bc330 * deleting_dtor(uint32_t a2); void * vf2(void *a2); void * vf3(void *a2); void dtor(); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc330) == 408, "");
struct s_140653180_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653180_0) == 48, "");
struct s_1406534e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406534e0_32) == 113, "");
#define s_140652ff0_0 class_1465b8b80
#define s_1406533b0_0 class_1465bb960
#define s_1406534e0_0 class_1465bbb40
#define s_1406531e0_0 class_1465bbed0
#define s_1406533b0_32 class_1465bd630

struct class_1465b8b80;
struct class_1465bc330;
struct s_140008a30_3;
struct s_140653180_0;
struct s_140014250_35;
#define s_1406531e0_0 class_1465bbed0
struct class_1465bbed0;
struct s_140026960_0;
#define s_1406533b0_0 class_1465bb960
struct class_1465bb960;
#define s_1406534e0_0 class_1465bbb40
struct class_1465bbb40;

extern uint8_t g_14a02cf14[];

int32_t sub_140652ff0(struct class_1465b8b80 *a1, struct s_140652ff0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
float sub_140653170(void);
int32_t sub_140653180(struct s_140653180_0 *a1);
int32_t sub_1406531b0(struct s_1406531b0_0 *a1);
int32_t sub_1406531e0(struct s_1406531e0_0 *a1);
int32_t sub_140653310(struct s_140653310_0 *a1);
int32_t sub_140653350(void *a1);
int32_t sub_140653360(void *a1);
int32_t sub_1406533b0(struct s_1406533b0_0 *a1);
int32_t sub_1406534e0(struct s_1406534e0_0 *a1);
int32_t sub_140653610(struct class_1465b8b80 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
