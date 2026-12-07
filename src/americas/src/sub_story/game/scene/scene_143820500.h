#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_143820500_37 s_14006d010_1
#define s_143820500_32 s_140001550_32
#define s_143820500_33 s_140001550_33
#define s_143820500_34 s_140001550_33
#define s_143820500_35 s_140001550_33
#define s_143820500_36 s_140001550_33
#define s_143820500_39 s_14381aef0_36
#define s_143820500_41 s_14381aef0_36
#define s_143820500_43 s_14381aef0_36
#define s_143820500_45 s_14381aef0_36

#define FD_SLOTS_class_146511f80 FD_SLOTS_class_146511e90
struct class_146511f80_vtbl { FD_SLOTS_class_146511f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511f80_vtbl) == 40, "");
#define FD_FIELDS_class_146511f80 FD_FIELDS_class_146511e90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[23]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t _pad_0x40[8]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[20]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[12]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[15]; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[48]; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            uint8_t _pad_0xd4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[140]; \
            uint32_t f0x9c_32; \
        }; \
    };
struct class_146511f80 { union { struct class_146511f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511f80 
#ifdef __cplusplus
struct class_146511f80 * ctor(uint64_t a2); struct class_146511f80 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_1438209f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511f80) == 216, "");
struct s_143820500_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143820500_38) == 16, "");
struct s_143820500_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143820500_40) == 16, "");
struct s_143820500_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143820500_42) == 16, "");
struct s_143820500_44 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143820500_44) == 16, "");

struct class_146511f80;

extern const uint8_t g_146511f80[];
extern uint64_t g_146bcae10;
extern uint64_t g_146bcae48;
extern uint64_t g_146bcae78;
extern uint64_t g_146bcaea8;
extern uint8_t g_148fe6b20[];
extern uint32_t g_148fe6b40;
extern uint8_t g_148fe6b48[];
extern uint32_t g_148fe6b68;
extern uint8_t g_148fe6b70[];
extern uint32_t g_148fe6b90;
extern uint8_t g_148fe6b98[];
extern uint32_t g_148fe6bc0;

int8_t class_146511f80__vf0(uint64_t a1, uint32_t a2);
void *class_146511f80__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
