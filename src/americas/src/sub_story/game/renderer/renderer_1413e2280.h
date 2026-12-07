#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#define s_14159b340_0 s_14159b2f0_32

#define FD_SLOTS_class_1461aef30 FD_SLOTS_class_1461ade40 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461aef30_vtbl { FD_SLOTS_class_1461aef30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aef30_vtbl) == 80, "");
#define FD_SLOTS_class_1461b1040 FD_SLOTS_class_1461aef30
struct class_1461b1040_vtbl { FD_SLOTS_class_1461b1040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1040_vtbl) == 80, "");
#define FD_SLOTS_class_1461b1090 FD_SLOTS_class_1461b1040
struct class_1461b1090_vtbl { FD_SLOTS_class_1461b1090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1090_vtbl) == 80, "");
#define FD_FIELDS_class_1461aef30 FD_FIELDS_class_1461ade40
struct class_1461aef30 { union { struct class_1461aef30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aef30 
#ifdef __cplusplus
struct class_1461aef30 * ctor(); struct class_1461aef30 * ctor_2(); struct class_1461aef30 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf3(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aef30) == 408, "");
#define FD_FIELDS_class_1461b1040 FD_FIELDS_class_1461aef30
struct class_1461b1040 { union { struct class_1461b1040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1040 
#ifdef __cplusplus
void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1040) == 408, "");
#define FD_FIELDS_class_1461b1090 FD_FIELDS_class_1461b1040
struct class_1461b1090 { union { struct class_1461b1090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1090 
#ifdef __cplusplus
uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1090) == 408, "");
struct s_14159b2f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[5];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b2f0_32) == 30, "");
struct s_14159b3d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b3d0_0) == 56, "");

struct class_1461b1090;

extern const uint8_t g_1461b1090[];

struct class_1461b1090 *sub_1413e2280(void);

#ifdef __cplusplus
}
#endif
