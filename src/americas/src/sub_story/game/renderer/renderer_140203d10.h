#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#define s_140203db0_0 s_1401807d0_0
#define s_140203d10_32 s_140203c40_32
#define s_140203db0_32 s_1400525e0_33
#define s_140657410_1 s_1401807d0_0

#define FD_SLOTS_class_1463f0940 FD_SLOTS_class_1463f03c0
struct class_1463f0940_vtbl { FD_SLOTS_class_1463f0940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0940_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0cc0 FD_SLOTS_class_1463f0c80
struct class_1463f0cc0_vtbl { FD_SLOTS_class_1463f0cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0cc0_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0e00 FD_SLOTS_class_1463f0c80
struct class_1463f0e00_vtbl { FD_SLOTS_class_1463f0e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0e00_vtbl) == 56, "");
#define FD_SLOTS_class_1463f1b30 FD_SLOTS_class_1463f1ac0 \
    fn_t vf13; \
    fn_t vf14;
struct class_1463f1b30_vtbl { FD_SLOTS_class_1463f1b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1b30_vtbl) == 120, "");
#define FD_FIELDS_class_1463f0940 FD_FIELDS_class_1463f03c0
struct class_1463f0940 { union { struct class_1463f0940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0940 
#ifdef __cplusplus
int32_t vf6(); struct class_1463f0940 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0940) == 72, "");
#define FD_FIELDS_class_1463f0cc0 FD_FIELDS_class_1463f0c80 \
    uint8_t _pad_0x49[7];
struct class_1463f0cc0 { union { struct class_1463f0cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0cc0 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f0cc0 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0cc0) == 80, "");
#define FD_FIELDS_class_1463f0e00 FD_FIELDS_class_1463f0c80 \
    uint8_t _pad_0x49[7];
struct class_1463f0e00 { union { struct class_1463f0e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0e00 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f0e00 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0e00) == 80, "");
#define FD_FIELDS_class_1463f1b30 FD_FIELDS_class_1463f1ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[64]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[896]; \
            uint32_t f0x3f8_32; \
            uint8_t _pad_0x3fc[4]; \
            uint64_t f0x400_64;  \
            uint8_t _pad_0x408[80]; \
            uint64_t f0x458_64;  \
            uint32_t f0x460_32; \
            uint8_t _pad_0x464[28]; \
            uint64_t f0x480_64;  \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[76]; \
            uint64_t f0x4d8_64; \
            uint64_t f0x4e0_64;  \
            uint16_t f0x4e8_16; \
            uint16_t f0x4ea_16; \
            uint8_t _pad_0x4ec[6940]; \
            uint32_t f0x2008_32; \
            uint8_t f0x200c_8; \
            uint8_t _pad_0x200d[3]; \
            uint32_t f0x2010_32; \
            uint64_t f0x2014_64; \
            uint32_t f0x201c_32; \
            uint64_t f0x2020_64;  \
            uint32_t f0x2028_32; \
            uint8_t f0x202c_8; \
            uint8_t _pad_0x202d[3]; \
            uint32_t f0x2030_32; \
            uint8_t f0x2034_8; \
            uint8_t _pad_0x2035[3]; \
            uint64_t f0x2038_64;  \
            uint16_t f0x2040_16; \
            uint16_t f0x2042_16; \
            uint8_t _pad_0x2044[4]; \
            uint32_t f0x2048_32; \
            uint8_t _pad_0x204c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1248]; \
            uint32_t f0x4e8_32; \
            uint8_t _pad1_0x4ec[6981]; \
            uint8_t f0x2031_8; \
            uint8_t f0x2032_8; \
            uint8_t f0x2033_8; \
            uint8_t _pad1_0x2034[12]; \
            uint32_t f0x2040_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8233]; \
            uint16_t f0x2031_16; \
        }; \
    };
struct class_1463f1b30 { union { struct class_1463f1b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1b30 
#ifdef __cplusplus
int32_t vf11(uint64_t a2); int32_t vf13(); struct class_1463f1b30 * ctor(); struct class_1463f1b30 * deleting_dtor(uint32_t a2); uint128_t vf12(); uint64_t vf10(uint32_t a2); void dtor(); void vf1(uint64_t a2); void vf2(int32_t a2); void vf3(uint64_t a2); void vf4(); void vf5(); void vf9(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1b30) == 8272, "");
struct s_140203d40_32 {
    uint8_t _pad_0x0[285];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203d40_32) == 286, "");
struct s_140203e90_32 {
    uint8_t _pad_0x0[287];
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203e90_32) == 288, "");
#define s_140203d10_0 class_1463f0940

struct class_1463f0940;
struct class_1463f0cc0;
struct class_1463f0e00;
struct s_1401807d0_0;
struct s_1401807d0_0;

extern uint8_t g_1485684e8;
extern uint8_t g_1485688f1;
extern uint32_t g_148568a30;
extern uint64_t g_14a922f98;

int8_t sub_140203d10(struct class_1463f0940 *a1);
void sub_140203d60(struct s_140203db0_0 *a1, uint32_t a2);
void sub_140203d90(struct s_140657410_1 *a1, uint32_t a2);
int32_t sub_140203db0(struct s_140203db0_0 *a1);
uint64_t sub_140203e00(void);
uint64_t sub_140203e30(void);

#ifdef __cplusplus
}
#endif
