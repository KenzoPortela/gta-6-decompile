#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb4c70_32 s_1400016d0_33
#define s_141eb4c70_1 s_1402529b0_3
#define s_141eb4c70_38 s_14111dea0_0
#define s_141eb4c70_34 s_1404e1020_34
#define s_141eb4c70_35 s_140e9e6c0_33
#define s_141eb4c70_36 s_140e9e6c0_33
#define s_141eb4c70_37 s_14119f1d0_34
#define s_141eb4c70_39 s_140002320_36

#define FD_SLOTS_class_146337460 \
    fn_t vf0; \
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
    fn_t vf12;
struct class_146337460_vtbl { FD_SLOTS_class_146337460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146337460_vtbl) == 104, "");
#define FD_FIELDS_class_146337460 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146337460 { union { struct class_146337460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146337460 
#ifdef __cplusplus
void vf6(struct s_1402529b0_3 *a2, struct s_141eb4c70_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146337460) == 32, "");
struct s_141eb4c70_2 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[10];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb4c70_2) == 32, "");
struct s_141eb4c70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb4c70_33) == 32, "");

struct class_146337460;
struct s_1402529b0_3;
struct s_141eb4c70_2;

extern const uint8_t g_146180bc0[];


#ifdef __cplusplus
}
#endif
