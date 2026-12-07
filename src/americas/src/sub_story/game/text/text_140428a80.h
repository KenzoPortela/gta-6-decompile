#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#define s_140429330_0 s_14026bba0_0
#define s_1404294a0_0 s_14026bba0_0
#define s_140429570_0 s_14026bba0_0
#define s_140428d90_32 s_140428a80_32
#define s_140429000_32 s_140428a80_32
#define s_1404298d0_32 s_140428a80_32
#define s_1404299c0_32 s_140428a80_32
#define s_140428ce0_32 s_140005030_32
#define s_140428ec0_0 s_140428d90_33
#define s_140428ec0_32 s_140005030_32
#define s_140428f80_33 s_140003fc0_36
#define s_140429330_33 s_140057810_32
#define s_140429330_34 s_140057810_32
#define s_140429330_35 s_140057810_32
#define s_140429570_32 s_1404294a0_32
#define s_140429570_1 s_14001b020_1
#define s_140429660_32 s_140003fc0_36
#define s_140429660_34 s_140003fc0_36
#define s_140429660_35 s_140003fc0_36
#define s_1404298a0_32 s_1400095e0_35
#define s_1404298d0_1 s_14001b020_1
#define s_1404298d0_34 s_140038110_0
#define s_1404299c0_33 s_140014c20_0
#define s_1404299c0_35 s_140014c20_0
#define s_140429b70_0 s_140121c70_1
#define s_145300410_0 s_1431c2d70_0

#define FD_SLOTS_class_1463d3750 FD_SLOTS_class_1463d3710
struct class_1463d3750_vtbl { FD_SLOTS_class_1463d3750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3750_vtbl) == 56, "");
#define FD_SLOTS_class_1463d3850 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d3850_vtbl { FD_SLOTS_class_1463d3850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3850_vtbl) == 48, "");
#define FD_FIELDS_class_1463d3750 FD_FIELDS_class_1463d3710 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_1463d3750 { union { struct class_1463d3750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3750 
#ifdef __cplusplus
int32_t vf4(); struct class_1463d3750 * ctor(); struct class_1463d3750 * deleting_dtor(uint32_t a2); uint64_t vf5(int32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3750) == 56, "");
#define FD_FIELDS_class_1463d3850 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[4]; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[1]; \
            uint8_t f0x2e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d3850 { union { struct class_1463d3850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3850 
#ifdef __cplusplus
struct class_1463d3850 * ctor(); struct class_1463d3850 * deleting_dtor(uint32_t a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3850) == 47, "");
struct s_140428a80_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428a80_32) == 10, "");
struct s_140428d90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428d90_33) == 80, "");
struct s_140428f80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428f80_32) == 40, "");
struct s_140429330_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429330_32) == 40, "");
struct s_1404294a0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404294a0_32) == 28, "");
struct s_1404295d0_0 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404295d0_0) == 536, "");
struct s_140429660_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429660_33) == 40, "");
struct s_1404298d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404298d0_33) == 26, "");
struct s_1404299c0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404299c0_34) == 10, "");
#define s_140428d90_0 class_1463d5c40
#define s_140428f80_0 class_1463d5c40
#define s_140429000_0 class_1463d5c40
#define s_140429630_0 class_1463d5c40
#define s_140429660_0 class_1463d5c40
#define s_1404298d0_0 class_1463d5c40
#define s_1404299c0_0 class_1463d5c40

struct class_1463d3750;
struct class_1463d3850;
struct class_1463d5c40;
struct s_140428d90_33;
struct s_14026bba0_0;
struct s_14026bba0_0;
struct s_14001b020_1;
struct s_1404295d0_0;
#define s_1404298d0_0 class_1463d5c40
struct class_1463d5c40;
struct s_14001b020_1;
#define s_1404299c0_0 class_1463d5c40
struct class_1463d5c40;
struct s_140121c70_1;
struct s_1431c2d70_0;

void sub_140428d90(struct class_1463d5c40 *a1);
void *sub_140428ec0(struct s_140428ec0_0 *a1);
void sub_140428f80(struct class_1463d5c40 *a1);
void sub_140429000(struct class_1463d5c40 *a1);
int32_t sub_140429330(struct class_1463d5c40 *a1, uint32_t a2, int8_t a3);
void sub_1404294a0(struct s_1404294a0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_140429570(struct s_140429570_0 *a1, struct s_140429570_1 *a2, uint32_t a3);
void *sub_1404295d0(struct s_1404295d0_0 *a1, uint32_t a2);
int8_t sub_140429630(struct class_1463d5c40 *a1);
int32_t sub_140429660(struct class_1463d5c40 *a1, uint32_t a2, int8_t a3);
uint64_t sub_140429890(void *a1, uint32_t a2);
void *sub_1404298a0(uint64_t a1, struct s_145300410_0 *a2, uint32_t a3);
void sub_1404298d0(struct s_1404298d0_0 *a1, struct s_1404298d0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1404299c0(struct s_1404299c0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_140429b50(struct s_145300410_0 *a1, uint32_t a2);
void sub_140429b70(struct s_140429b70_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
