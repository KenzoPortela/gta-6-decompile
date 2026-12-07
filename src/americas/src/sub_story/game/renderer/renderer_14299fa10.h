#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14299fb90_2 s_140c27880_0
#define s_1429a0150_2 s_140c27880_0
#define s_1429a0540_2 s_140c27880_0
#define s_1429a0870_2 s_140c27880_0
#define s_14299fb90_1 s_140032130_34
#define s_14299fd70_2 s_140a9d040_1
#define s_1429a0150_1 s_14004d0b0_0
#define s_1429a0150_32 s_1400065c0_32
#define s_1429a06b0_2 s_140007b80_0
#define s_1429a0780_2 s_140007b80_0
#define s_1429a09e0_2 s_140007b80_0
#define s_1429a0a90_2 s_140007b80_0

#define FD_SLOTS_class_14630bd40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bd40_vtbl { FD_SLOTS_class_14630bd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bd40_vtbl) == 32, "");
#define FD_SLOTS_class_14630c6f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630c6f0_vtbl { FD_SLOTS_class_14630c6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630c6f0_vtbl) == 32, "");
#define FD_FIELDS_class_14630bd40 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bd40 { union { struct class_14630bd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bd40 
#ifdef __cplusplus
struct class_14630bd40 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bd40) == 32, "");
#define FD_FIELDS_class_14630c6f0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630c6f0 { union { struct class_14630c6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630c6f0 
#ifdef __cplusplus
struct class_14630c6f0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630c6f0) == 32, "");
struct s_1429a0350_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429a0350_2) == 28, "");

struct class_14630bd40;
struct class_14630c6f0;
struct class_14630d6a0;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140a9d040_1;
struct s_14004d0b0_0;
struct s_140c27880_0;
struct s_1429a0350_2;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630bd40[];
extern const uint8_t g_14630c6f0[];

uint64_t sub_14299fb90(uint64_t a1, struct s_14299fb90_1 *a2, struct s_14299fb90_2 *a3);
void sub_14299fd70(void *a1, uint64_t a2, struct s_14299fd70_2 *a3);
uint64_t sub_1429a0150(uint64_t a1, struct s_1429a0150_1 *a2, struct s_1429a0150_2 *a3);
void sub_1429a0350(void *a1, uint64_t a2, struct s_1429a0350_2 *a3);
uint64_t class_14630bd10__vf1(uint64_t a1, uint64_t a2, struct s_1429a0540_2 *a3);
uint64_t class_14630c6c0__vf1(uint64_t a1, uint64_t a2, struct s_1429a0870_2 *a3);

#ifdef __cplusplus
}
#endif
