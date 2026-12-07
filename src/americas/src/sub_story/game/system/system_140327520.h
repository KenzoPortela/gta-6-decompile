#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_140327580_1 s_1400016d0_33
#define s_140327740_1 s_1400016d0_33
#define s_140327920_1 s_1400016d0_33
#define s_140327920_37 s_1400016d0_33
#define s_140327520_0 s_140003340_34
#define s_140327580_0 s_140187f80_32
#define s_140327580_32 s_14000e2a0_37
#define s_140327580_33 s_1401b0df0_42
#define s_140327650_0 s_1400668b0_32
#define s_140327740_0 s_140052c00_37
#define s_140327740_33 s_140004220_32
#define s_140327740_35 s_140082570_33
#define s_140327740_36 s_1401b0df0_42
#define s_140327920_33 s_1401b0df0_42
#define s_140327920_34 s_1401148f0_33
#define s_140327920_35 s_1401e8d30_33
#define s_140327920_36 s_140052c00_37
#define s_143ba98a0_0 s_1400016d0_33

#define FD_SLOTS_class_146404bd0 FD_SLOTS_class_1463fa7c0
struct class_146404bd0_vtbl { FD_SLOTS_class_146404bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146404bd0_vtbl) == 1056, "");
#define FD_FIELDS_class_146404bd0 FD_FIELDS_class_1463fa7c0
struct class_146404bd0 {
    union {
        struct __attribute__((packed)) { union { struct class_146404bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146404bd0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int8_t vf50(); int8_t vf72(); int8_t vf74(); int8_t vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4); struct class_146404bd0 * ctor(struct s_1401013c0_1 *a2, uint128_t a3, uint32_t a4); struct class_146404bd0 * deleting_dtor(uint32_t a2); struct class_146404bd0 * vf4(); uint64_t vf30(); uint64_t vf31(); uint64_t vf54(void *a2); uint64_t vf59(struct s_1400016d0_33 *a2, struct s_14342c490_2 *a3); uint64_t vf61(); uint64_t vf77(uint32_t a2, struct class_1461bf888 *a3, struct s_1400016d0_33 *a4); uint64_t vf87(); void * vf56(void *a2, struct s_14001b020_1 *a3); void vf76(uint32_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146404bd0) == 2936, "");
struct s_140327650_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327650_32) == 21, "");
struct s_140327740_32 {
    uint8_t _pad_0x0[1208];
    uint8_t f0x4b8_8;
    uint8_t _pad_0x4b9[3];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327740_32) == 1216, "");
struct s_140327740_34 {
    uint8_t _pad_0x0[75];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327740_34) == 76, "");
struct s_140327920_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327920_0) == 33, "");
struct s_140327920_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327920_32) == 25, "");

struct s_140003340_34;
struct s_140187f80_32;
struct s_1400016d0_33;
struct s_1400668b0_32;
struct s_140052c00_37;
struct s_1400016d0_33;
struct s_140327920_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140327520(struct s_140327520_0 *a1, uint64_t a2);
void sub_140327580(struct s_140327580_0 *a1, struct s_140327580_1 *a2);
void sub_140327650(struct s_140327650_0 *a1, struct s_143ba98a0_0 *a2);
void sub_140327740(struct s_140327740_0 *a1, struct s_140327740_1 *a2);
void sub_140327920(struct s_140327920_0 *a1, struct s_140327920_1 *a2);

#ifdef __cplusplus
}
#endif
