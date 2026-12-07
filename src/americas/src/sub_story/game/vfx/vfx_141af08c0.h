#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_141af0960_33 s_140003fc0_36
#define s_141af0960_34 s_140003fc0_36
#define s_141af0960_35 s_140003fc0_36

#define FD_SLOTS_class_1465be880 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be880_vtbl { FD_SLOTS_class_1465be880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be880_vtbl) == 112, "");
#define FD_SLOTS_class_1465bb790 FD_SLOTS_class_1465be880
struct class_1465bb790_vtbl { FD_SLOTS_class_1465bb790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb790_vtbl) == 112, "");
#define FD_SLOTS_class_146646f40 FD_SLOTS_class_146647b40
struct class_146646f40_vtbl { FD_SLOTS_class_146646f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646f40_vtbl) == 32, "");
#define FD_FIELDS_class_1465be880 FD_FIELDS_class_1466c7160
struct class_1465be880 { union { struct class_1465be880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be880 
#ifdef __cplusplus
struct class_1465be880 * ctor(struct class_146646f40 *a2); struct class_1465be880 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be880) == 1640, "");
#define FD_FIELDS_class_1465bb790 FD_FIELDS_class_1465be880
struct class_1465bb790 { union { struct class_1465bb790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb790 
#ifdef __cplusplus
struct class_1465bb790 * ctor(struct class_146646f40 *a2); struct class_1465bb790 * deleting_dtor(uint32_t a2); void dtor(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb790) == 1640, "");
#define FD_FIELDS_class_146646f40 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[28]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[36]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t f0xba_8; \
            uint8_t f0xbb_8; \
            uint8_t f0xbc_8; \
            uint8_t _pad_0xbd[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[48]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[112]; \
            uint32_t f0xb8_32; \
        }; \
    };
struct class_146646f40 { union { struct class_146646f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646f40 
#ifdef __cplusplus
struct class_1465bb790 * vf1(); struct class_146646f40 * ctor(); struct class_146646f40 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646f40) == 192, "");
struct s_141af0960_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af0960_32) == 184, "");
#define s_141af08c0_32 class_146628a10

struct class_1465bb790;
struct class_1465be880;
struct class_146646f40;

extern const uint8_t g_1465bb790[];
extern const uint8_t g_1465be880[];


#ifdef __cplusplus
}
#endif
