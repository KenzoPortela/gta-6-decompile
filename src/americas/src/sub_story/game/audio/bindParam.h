#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#define s_142f17f70_32 s_140007b80_0
#define s_1409e4820_0 s_1400947e0_0

#define FD_SLOTS_class_14639ad10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639ad10_vtbl { FD_SLOTS_class_14639ad10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ad10_vtbl) == 48, "");
#define FD_SLOTS_class_14639ad40 FD_SLOTS_class_14639bf60 \
    fn_t vf70;
struct class_14639ad40_vtbl { FD_SLOTS_class_14639ad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ad40_vtbl) == 568, "");
#define FD_SLOTS_class_14639b1c0 FD_SLOTS_class_14639b610
struct class_14639b1c0_vtbl { FD_SLOTS_class_14639b1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b1c0_vtbl) == 48, "");
#define FD_SLOTS_class_14639bcf0 FD_SLOTS_class_14639b610
struct class_14639bcf0_vtbl { FD_SLOTS_class_14639bcf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639bcf0_vtbl) == 48, "");
#define FD_SLOTS_class_14639bd20 FD_SLOTS_class_14639b670
struct class_14639bd20_vtbl { FD_SLOTS_class_14639bd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639bd20_vtbl) == 528, "");
#define FD_FIELDS_class_14639ad10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14639ad10 { union { struct class_14639ad10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ad10 
#ifdef __cplusplus
int32_t vf3(uint64_t a2); struct class_14639ad10 * ctor(); struct class_14639ad10 * ctor_2(struct class_14639ad10 *a2); struct class_14639ad10 * deleting_dtor(uint32_t a2); struct class_14639ad10 * vf4(); struct class_14639ad40 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ad10) == 64, "");
#define FD_FIELDS_class_14639ad40 FD_FIELDS_class_14639bf60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[4]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[4]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_14639ad40 { union { struct class_14639ad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ad40 
#ifdef __cplusplus
int8_t vf16(); int8_t vf6(); struct class_14639ad40 * ctor(struct class_14639ad10 *a2); struct class_14639ad40 * deleting_dtor(uint32_t a2); struct class_14639ad40 * vf45(); struct class_1463a7800 * vf2(); struct s_1400947e0_0 * vf17(uint64_t a2); uint64_t vf5(); uint64_t vf7(); void * vf13(void *a2); void vf4(struct s_142f17f70_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ad40) == 56, "");
#define FD_FIELDS_class_14639b1c0 FD_FIELDS_class_14639b610 \
    uint64_t f0x10_64;
struct class_14639b1c0 { union { struct class_14639b1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b1c0 
#ifdef __cplusplus
struct class_14639b1c0 * ctor(void *a2); struct class_14639b1c0 * ctor_2(); struct class_14639b1c0 * deleting_dtor(uint32_t a2); struct class_14639b1c0 * vf4(); struct class_14639b1f0 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b1c0) == 24, "");
#define FD_FIELDS_class_14639bcf0 FD_FIELDS_class_14639b610 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14639bcf0 { union { struct class_14639bcf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639bcf0 
#ifdef __cplusplus
struct class_14639bcf0 * ctor(); struct class_14639bcf0 * vf4(); struct class_14639bd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639bcf0) == 24, "");
#define FD_FIELDS_class_14639bd20 FD_FIELDS_class_14639b670 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14639bd20 { union { struct class_14639bd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639bd20 
#ifdef __cplusplus
int8_t vf24(); struct class_14639bd20 * ctor(struct class_14639bcf0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639bd20) == 24, "");
struct s_142f17f70_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f17f70_1) == 18, "");
#define s_142f17dc0_1 class_14639ad10
#define s_142f17e20_1 class_14639ad10
#define s_142f17c50_0 class_14639afb0
#define s_142f17760_1 class_14639bcf0
#define s_142f17500_1 class_14639bf30

struct class_14639ad10;
struct class_14639ad40;
struct class_14639af80;
struct class_14639afb0;
struct class_14639b1c0;
struct class_14639b1f0;
struct class_14639bcf0;
struct class_14639bd20;
struct class_14639bf30;
struct class_14639bf60;
struct class_1463a7800;
struct class_14659e650;
struct s_1400947e0_0;
struct s_142f17f70_1;

extern const uint8_t g_14639ad10[];
extern const uint8_t g_14639ad40[];
extern const uint8_t g_14639b1c0[];
extern const uint8_t g_14639b1f0[];
extern const uint8_t g_14639bcf0[];
extern const uint8_t g_14639bd20[];
extern uint64_t g_146a61198;
extern uint64_t g_146a61398;
extern uint64_t g_146a61450;

struct class_14659e650 *class_14639bf30__vf5(void);
uint64_t class_14639bf60__vf68(void);
uint64_t class_14639bf60__vf69(void);
struct class_14639bcf0 *sub_142f17660(void);
void sub_142f17690(uint64_t a1, struct class_14639bcf0 *a2);
struct class_14659e650 *class_14639bcf0__vf5(void);
void sub_142f177e0(uint64_t a1, struct class_14639b1c0 *a2);
void sub_142f178e0(struct class_14639b1f0 *a1);
void sub_142f17930(uint64_t a1, struct class_14639af80 *a2);
struct class_14639ad10 *sub_142f17c60(void);
void sub_142f17c90(uint64_t a1, struct class_14639ad10 *a2);
struct class_14659e650 *class_14639ad10__vf5(void);
void sub_142f181a0(struct class_14639ad40 *a1);

#ifdef __cplusplus
}
#endif
