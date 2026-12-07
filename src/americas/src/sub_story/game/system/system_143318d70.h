#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_143319a20_1 s_1401807d0_0
#define s_143318d70_32 s_14330ef90_16
#define s_143318d70_33 s_140026270_2
#define s_143318d70_34 s_14330ef90_16
#define s_140b18a90_1 s_1401807d0_0

#define FD_SLOTS_class_1463f0480 FD_SLOTS_class_1463efe40
struct class_1463f0480_vtbl { FD_SLOTS_class_1463f0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0480_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0480 FD_FIELDS_class_1463efe40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[124]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[12]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[60]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[52]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[20]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[4]; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[16]; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint8_t f0x1a4_8; \
            uint8_t _pad_0x1a5[3]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint64_t f0x1b8_64;  \
            uint32_t f0x1c0_32; \
            uint8_t f0x1c4_8; \
            uint8_t _pad_0x1c5[3]; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[356]; \
            uint64_t f0x19c_64; \
        }; \
    };
struct class_1463f0480 { union { struct class_1463f0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0480 
#ifdef __cplusplus
struct class_1463f0480 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0480 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0480) == 464, "");
struct s_143318d70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143318d70_1) == 49, "");
#define s_143318d70_0 class_1463f0480

struct class_1463f1b30;
struct s_1401807d0_0;
#define s_143318d70_0 class_1463f0480
struct class_1463f0480;
struct s_143318d70_1;
struct s_1401807d0_0;

extern const uint8_t g_146756f00[];

__regs_t sub_143318d70(struct s_143318d70_0 *a1, struct s_143318d70_1 *a2);
void *sub_143319990(void *a1, uint32_t a2);
void sub_1433199d0(struct s_140b18a90_1 *a1, uint32_t a2);
void sub_143319a00(struct s_143319a20_1 *a1, uint32_t a2);
void sub_143319a20(struct class_1463f1b30 *a1, struct s_143319a20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
