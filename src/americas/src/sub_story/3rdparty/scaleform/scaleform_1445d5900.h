#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445d59b0_0 s_1400065c0_32
#define s_1445d59c0_0 s_1400065c0_32
#define s_1445d5b00_0 s_1400065c0_32

#define FD_SLOTS_class_1466394a0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1466394a0_vtbl { FD_SLOTS_class_1466394a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466394a0_vtbl) == 160, "");
#define FD_SLOTS_class_14663c660 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14663c660_vtbl { FD_SLOTS_class_14663c660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663c660_vtbl) == 168, "");
#define FD_SLOTS_class_146749950 FD_SLOTS_class_146639ac0 \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_146749950_vtbl { FD_SLOTS_class_146749950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146749950_vtbl) == 160, "");
#define FD_FIELDS_class_1466394a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint64_t f0x10_64; struct class_14663c660 *f0x10_p; }; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint64_t f0x24_64; \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1466394a0 { union { struct class_1466394a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466394a0 
#ifdef __cplusplus
int32_t sub_1445d6030(uint32_t a2); int32_t vf10(void *a2, int32_t a3); int32_t vf11(uint64_t a2); int32_t vf9(void *a2, int32_t a3); struct class_1466394a0 * ctor(struct class_14663c660 *a2); struct class_1466394a0 * vf0(uint32_t a2); uint64_t vf12(); uint64_t vf13(); uint64_t vf14(uint32_t a2, uint32_t a3); uint64_t vf15(uint64_t a2, uint32_t a3); uint64_t vf17(uint32_t a2); uint64_t vf19(); uint64_t vf4(); uint64_t vf5(); uint64_t vf6(); uint64_t vf7(); void sub_1445d6090();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466394a0) == 56, "");
#define FD_FIELDS_class_14663c660 \
    uint32_t f0x8_32;
struct class_14663c660 { union { struct class_14663c660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663c660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663c660) == 12, "");
#define FD_FIELDS_class_146749950 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146749950 { union { struct class_146749950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146749950 
#ifdef __cplusplus
uint64_t vf19(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146749950) == 32, "");
#define s_1445d5900_1 class_146568df0
#define s_1445d5fb0_0 class_1466394a0
#define s_1445d6030_0 class_1466394a0
#define s_1445d6090_0 class_1466394a0

struct class_1466394a0;
struct class_14663c660;
struct class_146749950;
struct s_1400065c0_32;
struct s_1400065c0_32;
struct s_1400065c0_32;
#define s_1445d5fb0_0 class_1466394a0
struct class_1466394a0;

extern const uint8_t g_1466394a0[];
extern const uint8_t g_146749950[];

uint64_t sub_1445d59b0(struct s_1445d59b0_0 *a1);
uint64_t sub_1445d59c0(struct s_1445d59c0_0 *a1);
uint64_t sub_1445d5b00(struct s_1445d5b00_0 *a1);
int32_t sub_1445d5ee0(void *a1, void *a2, uint32_t a3);
void sub_1445d5fb0(struct s_1445d5fb0_0 *a1);

#ifdef __cplusplus
}
#endif
