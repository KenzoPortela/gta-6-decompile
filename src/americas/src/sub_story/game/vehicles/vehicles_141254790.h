#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141254850_32 s_1400016d0_33
#define s_1412548c0_32 s_1400016d0_33
#define s_1446cf1d0_32 s_1400016d0_33
#define s_1446cf380_1 s_1400016d0_33
#define s_1446cf3e0_1 s_1400016d0_33
#define s_1446cf750_1 s_1400016d0_33
#define s_141254850_0 s_14096a6c0_0
#define s_141254790_32 s_140001440_32
#define s_141254790_33 s_1400c87d0_33
#define s_141254790_34 s_140567e60_35
#define s_1412548c0_33 s_14056bda0_33
#define s_1412548c0_37 s_1408381b0_38
#define s_1446cf380_32 s_1402eb9d0_33
#define s_1446cf3e0_32 s_14003a110_32
#define s_1446cf410_32 s_140013a90_34
#define s_1446cf460_0 s_14036c0e0_0
#define s_1446cf750_32 s_1401ff050_33
#define s_1446cf750_33 s_1400535c0_34
#define s_1446cf750_34 s_140002320_36
#define s_1446cf950_33 s_140001440_32

#define FD_SLOTS_class_14666b780 FD_SLOTS_class_1463fa7c0
struct class_14666b780_vtbl { FD_SLOTS_class_14666b780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666b780_vtbl) == 1056, "");
#define FD_SLOTS_class_146665760 FD_SLOTS_class_14666b780 \
    fn_t vf132__purecall; \
    fn_t vf133__purecall; \
    fn_t vf134__purecall; \
    fn_t vf135__purecall; \
    fn_t vf136__purecall; \
    fn_t vf137__purecall; \
    fn_t vf138__purecall; \
    fn_t vf139__purecall; \
    fn_t vf140__purecall; \
    fn_t vf141__purecall;
struct class_146665760_vtbl { FD_SLOTS_class_146665760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146665760_vtbl) == 1136, "");
#define FD_SLOTS_class_1466652d0 FD_SLOTS_class_146665760
struct class_1466652d0_vtbl { FD_SLOTS_class_1466652d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466652d0_vtbl) == 1136, "");
#define FD_FIELDS_class_14666b780 FD_FIELDS_class_1463fa7c0
struct class_14666b780 { union { struct class_14666b780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666b780 
#ifdef __cplusplus
struct class_14666b780 * ctor(struct s_1417731a0_1 *a2); struct class_14666b780 * ctor_2(); uint64_t vf87(); void dtor(); void dtor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666b780) == 2936, "");
#define FD_FIELDS_class_146665760 FD_FIELDS_class_14666b780
struct class_146665760 { union { struct class_146665760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146665760 
#ifdef __cplusplus
struct class_146665760 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146665760) == 2936, "");
#define FD_FIELDS_class_1466652d0 FD_FIELDS_class_146665760
struct class_1466652d0 { union { struct class_1466652d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466652d0 
#ifdef __cplusplus
float vf140(); int32_t vf118(uint32_t a2, uint64_t a3); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(uint64_t a2, uint64_t a3, uint64_t a4); int32_t vf29(); int32_t vf35(); int8_t sub_1446b7a70(); int8_t vf132(); int8_t vf134(); int8_t vf135(); int8_t vf137(); int8_t vf32(uint32_t a2, struct s_1446b75c0_2 *a3); int8_t vf78(); struct class_1466652d0 * ctor(struct s_1417731a0_1 *a2); struct class_1466652d0 * ctor_2(); struct class_1466652d0 * deleting_dtor(uint32_t a2); struct class_1466652d0 * vf4(); struct s_140f1af60_33 * vf31(); uint64_t vf133(); uint64_t vf138(); uint64_t vf87(); void * vf139(void *a2); void * vf33(uint64_t a2, struct s_1458d13e0_2 *a3); void vf117(); void vf141(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466652d0) == 2936, "");
struct s_1412548c0_34 {
    uint8_t _pad_0x0[2308];
    uint32_t f0x904_32;
    uint8_t _pad_0x908[32];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[585];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412548c0_34) == 2938, "");
struct s_1412548c0_35 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[40];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412548c0_35) == 172, "");
struct s_1412548c0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412548c0_36) == 251, "");
struct s_1446cf950_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cf950_32) == 2208, "");
#define s_1446cf750_0 class_1463ca1c0
#define s_1446cf490_32 class_146628a10
#define s_1412548c0_0 class_146663950

struct class_1466652d0;
struct class_14666b780;
struct s_14096a6c0_0;

void sub_141254850(struct s_141254850_0 *a1);
void sub_1412548c0(struct class_14666b780 *a1);

#ifdef __cplusplus
}
#endif
