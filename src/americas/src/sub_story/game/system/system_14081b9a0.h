#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081b9b0_0 s_140001830_35
#define s_14081b9b0_33 s_14061c3e0_34

#define FD_SLOTS_class_146501850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146501850_vtbl { FD_SLOTS_class_146501850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146501850_vtbl) == 40, "");
#define FD_FIELDS_class_146501850 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_146501850 { union { struct class_146501850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146501850 
#ifdef __cplusplus
struct class_146501850 * ctor(void *a2); struct class_146501850 * ctor_2(); struct class_146501850 * ctor_4(uint32_t a2, uint32_t a3, uint64_t a4); struct class_146501850 * ctor_5(struct s_14020a340_34 *a2, uint32_t a3); struct class_146501850 * ctor_6(); struct class_146501850 * ctor_8(uint32_t a2, void *a3, struct class_14633d530 *a4); void vf4(struct class_146501850 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146501850) == 24, "");
struct s_14081b9b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b9b0_1) == 40, "");
struct s_14081b9b0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b9b0_32) == 128, "");
struct s_14081b9b0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b9b0_34) == 48, "");
struct s_14081b9b0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b9b0_35) == 128, "");

struct s_140001830_35;
struct s_14081b9b0_1;

extern const uint8_t g_14633d530[];
extern uint8_t g_1498fa968[];
extern uint8_t g_14abcd7b8[];

uint64_t sub_14081b9a0(struct s_14081b9b0_0 *a1, struct s_14081b9b0_1 *a2);
uint64_t sub_14081b9b0(struct s_14081b9b0_0 *a1, struct s_14081b9b0_1 *a2);

#ifdef __cplusplus
}
#endif
