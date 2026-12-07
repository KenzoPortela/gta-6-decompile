#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#define s_141e49b40_32 s_1400095e0_32
#define s_141e49b40_33 s_14041bc50_35
#define s_141e49b40_34 s_1400fb5b0_0
#define s_141e49b40_38 s_1400095e0_32

#define FD_SLOTS_class_1464ecba0 FD_SLOTS_class_1464ecb40
struct class_1464ecba0_vtbl { FD_SLOTS_class_1464ecba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecba0_vtbl) == 88, "");
#define FD_SLOTS_class_1464eccb8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1464eccb8_vtbl { FD_SLOTS_class_1464eccb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccb8_vtbl) == 16, "");
#define FD_FIELDS_class_1464ecba0 FD_FIELDS_class_1464ecb40 \
    uint64_t f0x10_64;
struct class_1464ecba0 { union { struct class_1464ecba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecba0 
#ifdef __cplusplus
int8_t vf5(); struct class_1464ecba0 * ctor(); uint64_t vf1(struct s_140829800_32 *a2); uint64_t vf2(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecba0) == 24, "");
#define FD_FIELDS_class_1464eccb8 \
    uint32_t f0x8_32;
struct class_1464eccb8 { union { struct class_1464eccb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eccb8 
#ifdef __cplusplus
int8_t vf1(struct s_140057810_32 *a2); struct class_1464eccb8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccb8) == 12, "");
struct s_141e49b40_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e49b40_35) == 48, "");
struct s_141e49b40_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e49b40_36) == 48, "");
struct s_141e49b40_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e49b40_37) == 48, "");

extern const uint8_t g_1464ef070[];
extern uint64_t g_148eff550;

void sub_141e49b40(void);

#ifdef __cplusplus
}
#endif
