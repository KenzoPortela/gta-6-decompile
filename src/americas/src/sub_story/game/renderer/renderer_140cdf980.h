#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#define s_140cdfbb0_32 s_140001550_32
#define s_140cdfbb0_33 s_140003a10_33
#define s_140cdfbb0_34 s_140003fc0_33

#define FD_SLOTS_class_146394970 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_146394970_vtbl { FD_SLOTS_class_146394970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146394970_vtbl) == 64, "");
#define FD_SLOTS_class_146396ba0 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396ba0_vtbl { FD_SLOTS_class_146396ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396ba0_vtbl) == 176, "");
#define FD_SLOTS_class_146396c50 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396c50_vtbl { FD_SLOTS_class_146396c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396c50_vtbl) == 176, "");
#define FD_SLOTS_class_146396f80 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396f80_vtbl { FD_SLOTS_class_146396f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396f80_vtbl) == 176, "");
#define FD_FIELDS_class_146394970
struct class_146394970 { union { struct class_146394970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146394970 
#ifdef __cplusplus
struct class_146394970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146394970) == 8, "");
#define FD_FIELDS_class_146396ba0 FD_FIELDS_class_1463948f0 \
    union { uint64_t f0x8_64; struct class_146393b60 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146396ba0 { union { struct class_146396ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396ba0 
#ifdef __cplusplus
struct class_146396ba0 * ctor(struct class_146393b60 *a2); struct class_146396ba0 * deleting_dtor(uint32_t a2); void vf16();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396ba0) == 48, "");
#define FD_FIELDS_class_146396c50 FD_FIELDS_class_1463948f0 \
    union { uint64_t f0x8_64; struct class_146393b60 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146396c50 { union { struct class_146396c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396c50 
#ifdef __cplusplus
struct class_146396c50 * ctor(struct class_146393b60 *a2); struct class_146396c50 * deleting_dtor(uint32_t a2); uint64_t sub_142ec94f0(); void vf1(struct s_142ec9190_1 *a2); void vf2(struct s_142ec91c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396c50) == 32, "");
#define FD_FIELDS_class_146396f80 FD_FIELDS_class_1463948f0 \
    union { uint64_t f0x8_64; struct class_146393b60 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146396f80 { union { struct class_146396f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396f80 
#ifdef __cplusplus
struct class_146396f80 * ctor(struct class_146393b60 *a2); struct class_146396f80 * deleting_dtor(uint32_t a2); uint64_t sub_140d351c0(struct s_140d351c0_1 *a2); void sub_141827950();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396f80) == 48, "");

struct class_146393b60;
struct class_146394970;
struct class_146396ba0;
struct class_146396c50;
struct class_146396d00;
struct class_146396f80;

extern const uint8_t g_146393b60[];
extern const uint8_t g_146394970[];
extern const uint8_t g_146396ba0[];
extern const uint8_t g_146396c50[];
extern const uint8_t g_146396d00[];
extern const uint8_t g_146396db0[];
extern const uint8_t g_146396f80[];

void *sub_140cdfad0(void *a1);

#ifdef __cplusplus
}
#endif
