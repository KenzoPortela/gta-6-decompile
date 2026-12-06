#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140da0070_32 s_140001550_32
#define s_140da0070_33 s_140003a10_33
#define s_140da0070_34 s_14011b010_33
#define s_140da0070_35 s_140003a10_33
#define s_140da0070_36 s_140003a10_33
#define s_140da0070_37 s_140003a10_33
#define s_140da01a0_0 s_14011ca30_32
#define s_140da01a0_32 s_140014c60_34

#define FD_SLOTS_class_14667fd30 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall;
struct class_14667fd30_vtbl { FD_SLOTS_class_14667fd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fd30_vtbl) == 136, "");
#define FD_SLOTS_class_14667fdc0 FD_SLOTS_class_14667fd30
struct class_14667fdc0_vtbl { FD_SLOTS_class_14667fdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fdc0_vtbl) == 136, "");
#define FD_FIELDS_class_14667fd30 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t f0xe_8;
struct class_14667fd30 { union { struct class_14667fd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fd30 
#ifdef __cplusplus
int8_t vf7(void *a2, void *a3, void *a4, uint64_t a5); int8_t vf7(void *a2, void *a3, void *a4, uint64_t a5, uint64_t x1); struct class_14667fd30 * ctor(uint8_t a2); struct class_14667fd30 * ctor_2(); uint64_t vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fd30) == 15, "");
#define FD_FIELDS_class_14667fdc0 FD_FIELDS_class_14667fd30 \
    uint8_t _pad_0xf[9]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[11];
struct class_14667fdc0 { union { struct class_14667fdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fdc0 
#ifdef __cplusplus
int32_t vf11(struct s_140003fc0_0 *a2); int32_t vf16(); int32_t vf5(void *a2, void *a3); int32_t vf6(void *a2, void *a3); int32_t vf9(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int8_t vf7(struct s_14002cb00_35 *a2, struct s_14001b020_1 *a3, struct s_14001b020_1 *a4, uint64_t a5); struct class_14667fdc0 * ctor(); struct class_14667fdc0 * ctor_2(struct s_144821d60_1 *a2); struct class_14667fdc0 * ctor_3(struct class_14667fdc0 *a2); struct class_14667fdc0 * ctor_4(); struct class_14667fdc0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fdc0) == 40, "");

struct class_14667fdc0;
struct s_14011ca30_32;

extern const uint8_t g_14667fdc0[];
extern uint64_t g_149e4fbc8;

void sub_140da0070(void *a1);
void sub_140da01a0(struct s_140da01a0_0 *a1, uint64_t a2);
void sub_140da01d0(uint64_t a1, struct class_14667fdc0 *a2);
void *sub_140da01e0(uint8_t a1);

#ifdef __cplusplus
}
#endif
