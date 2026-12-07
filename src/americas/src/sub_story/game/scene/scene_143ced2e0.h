#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ced380_1 s_14002dec0_36
#define s_143ced380_32 s_140001440_32
#define s_143ced380_33 s_14005c700_37
#define s_143ced380_34 s_140004ce0_1

#define FD_SLOTS_class_146542a40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146542a40_vtbl { FD_SLOTS_class_146542a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542a40_vtbl) == 56, "");
#define FD_FIELDS_class_146542a40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146542a40 { union { struct class_146542a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542a40 
#ifdef __cplusplus
struct class_146542a40 * ctor(); struct class_146542a40 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542a40) == 40, "");

struct class_146542a40;
struct class_14659e650;
struct s_14002dec0_36;

extern const uint8_t g_146542a40[];
extern uint64_t g_146c30300;

struct class_146542a40 *sub_143ced2e0(void);
void sub_143ced310(uint64_t a1, struct class_146542a40 *a2);
struct class_14659e650 *class_146542a40__vf6(void);

#ifdef __cplusplus
}
#endif
