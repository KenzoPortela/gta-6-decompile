#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1419cd4e0_0 s_140004ce0_1

#define FD_SLOTS_class_14658de48 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_14658de48_vtbl { FD_SLOTS_class_14658de48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658de48_vtbl) == 16, "");
#define FD_FIELDS_class_14658de48 FD_FIELDS_class_146209118
struct class_14658de48 { union { struct class_14658de48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658de48 
#ifdef __cplusplus
struct class_14658de48 * ctor(); struct class_14658de48 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658de48) == 408, "");
struct s_1419cd510_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cd510_0) == 24, "");
struct s_1419cd540_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cd540_0) == 32, "");
struct s_1419cd660_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cd660_0) == 16, "");
struct s_1419cd660_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[128];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cd660_32) == 192, "");

struct class_14658de48;
struct s_140004ce0_1;
struct s_1419cd510_0;
struct s_1419cd540_0;
struct s_1419cd660_0;

extern const uint8_t g_14658de48[];
extern const uint8_t g_14658de60[];

struct class_14658de48 *sub_1419cd410(void);
struct s_1419cd4e0_0 *sub_1419cd4e0(struct s_1419cd4e0_0 *a1, void *a2);
struct s_1419cd510_0 *sub_1419cd510(struct s_1419cd510_0 *a1);
void sub_1419cd540(struct s_1419cd540_0 *a1);
void sub_1419cd660(struct s_1419cd660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
