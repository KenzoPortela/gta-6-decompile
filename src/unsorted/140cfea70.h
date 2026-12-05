#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfea70_1 s_140003730_35
#define s_140cfee80_0 s_140cfea70_1
#define s_140cfebc0_32 s_140001550_32
#define s_140cfebc0_33 s_140001550_33
#define s_140cfee80_32 s_140001440_34
#define s_1405e6470_0 s_140163360_0
#define s_1405e6e20_0 s_140163360_0

#define FD_SLOTS_class_1463a2070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2070_vtbl { FD_SLOTS_class_1463a2070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2070_vtbl) == 24, "");
#define FD_SLOTS_class_1463a21d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a21d0_vtbl { FD_SLOTS_class_1463a21d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a21d0_vtbl) == 24, "");
#define FD_SLOTS_class_1463adaa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463adaa0_vtbl { FD_SLOTS_class_1463adaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463adaa0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2070 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463a2070 { union { struct class_1463a2070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2070 
#ifdef __cplusplus
struct class_1463a2070 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2070) == 24, "");
#define FD_FIELDS_class_1463a21d0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[24];
struct class_1463a21d0 { union { struct class_1463a21d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a21d0 
#ifdef __cplusplus
struct class_1463a21d0 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a21d0) == 56, "");
#define FD_FIELDS_class_1463adaa0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463adaa0 { union { struct class_1463adaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463adaa0 
#ifdef __cplusplus
void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463adaa0) == 16, "");

struct class_1463a2070;
struct class_1463a21d0;
struct class_1463adaa0;
struct s_140163360_0;
struct s_140163360_0;
struct s_140003730_35;
struct s_140003730_35;

extern const v256_t g_14616efe0;
extern const v256_t g_14616f000;
extern const v256_t g_14616f020;
extern const v256_t g_14616f040;
extern const v256_t g_14616f060;
extern const v256_t g_14616f080;
extern const v256_t g_14616f0a0;
extern const v256_t g_14616f0c0;
extern const v256_t g_14616f0e0;
extern const v256_t g_14616f100;
extern const v256_t g_14616f120;
extern const v256_t g_14616f140;
extern const v256_t g_14616f160;
extern const v256_t g_14616f180;
extern const v256_t g_14616f1a0;
extern const v256_t g_14616f1c0;
extern const v256_t g_14616f1e0;
extern const v256_t g_14616f200;
extern const v256_t g_14616f220;
extern const v256_t g_14616f240;
extern const v256_t g_14616f260;
extern const v256_t g_14616f280;
extern const v256_t g_14616f2a0;
extern const v256_t g_14616f2c0;
extern const v256_t g_14616f2e0;
extern const v256_t g_14616f300;
extern const v256_t g_14616f320;
extern const v256_t g_14616f340;
extern const v256_t g_14616f360;
extern const v256_t g_14616f380;
extern const v256_t g_14616f3a0;
extern const v256_t g_14616f3c0;
extern const v256_t g_14616f3e0;
extern uint8_t g_148565a60[];
extern uint8_t g_148565a64[];
extern v256_t g_148565a80;
extern v256_t g_148565aa0;
extern v256_t g_148565ac0;
extern v256_t g_148565ae0;
extern v256_t g_148565b00;
extern v256_t g_148565b20;
extern v256_t g_148565b40;
extern v256_t g_148565b60;
extern v256_t g_148565b80;
extern v256_t g_148565ba0;
extern v256_t g_148565bc0;
extern v256_t g_148565be0;
extern v256_t g_148565c00;
extern v256_t g_148565c20;
extern v256_t g_148565c40;
extern v256_t g_148565c60;
extern v256_t g_148565c80;
extern v256_t g_148565ca0;
extern v256_t g_148565cc0;
extern v256_t g_148565ce0;
extern v256_t g_148565d00;
extern v256_t g_148565d20;
extern v256_t g_148565d40;
extern v256_t g_148565d60;
extern v256_t g_148565d80;
extern v256_t g_148565da0;
extern v256_t g_148565dc0;
extern v256_t g_148565de0;
extern v256_t g_148565e00;
extern v256_t g_148565e20;
extern v256_t g_148565e40;
extern v256_t g_148565e60;
extern v128_t g_148565e80;
extern uint64_t g_148565e90;
extern uint32_t g_148565e98;

void class_14630d860__vf1(uint64_t a1, struct s_140cfea70_1 *a2);
int32_t sub_140cfebc0(uint64_t a1);
void sub_140cfee80(struct s_140cfee80_0 *a1);

#ifdef __cplusplus
}
#endif
