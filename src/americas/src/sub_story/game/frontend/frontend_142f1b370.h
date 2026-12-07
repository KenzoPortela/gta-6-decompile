#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"

#define FD_SLOTS_class_14639ee80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14639ee80_vtbl { FD_SLOTS_class_14639ee80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ee80_vtbl) == 40, "");
#define FD_SLOTS_class_14639ef50 FD_SLOTS_class_14639edf0
struct class_14639ef50_vtbl { FD_SLOTS_class_14639ef50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ef50_vtbl) == 88, "");
#define FD_FIELDS_class_14639ee80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14639ee80 { union { struct class_14639ee80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ee80 
#ifdef __cplusplus
struct class_14639ee80 * ctor(); struct class_14639ee80 * vf3(); struct class_14639ef50 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ee80) == 16, "");
#define FD_FIELDS_class_14639ef50 FD_FIELDS_class_14639edf0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_14639ef50 { union { struct class_14639ef50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ef50 
#ifdef __cplusplus
struct class_14639ef50 * ctor(struct class_14639ee80 *a2); uint64_t vf1(uint32_t a2, struct s_1400095e0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ef50) == 16, "");
#define s_142f1b440_1 class_14639ee80

struct class_14639ee80;
struct class_14639ef50;
struct class_14659e650;

extern const uint8_t g_14639ee80[];
extern const uint8_t g_14639ef50[];
extern uint64_t g_146a60048;

struct class_14639ee80 *sub_142f1b370(void);
void sub_142f1b3a0(uint64_t a1, struct class_14639ee80 *a2);
struct class_14659e650 *class_14639ee80__vf4(void);

#ifdef __cplusplus
}
#endif
