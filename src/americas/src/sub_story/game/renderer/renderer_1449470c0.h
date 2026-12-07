#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144947190_32 s_1400682f0_33
#define s_144947560_32 s_1400682f0_33

#define FD_SLOTS_class_1466981e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466981e0_vtbl { FD_SLOTS_class_1466981e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466981e0_vtbl) == 24, "");
#define FD_SLOTS_class_146698200 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698200_vtbl { FD_SLOTS_class_146698200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698200_vtbl) == 32, "");
#define FD_FIELDS_class_1466981e0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[3]; \
    uint8_t f0x1f_8; \
    union { uint64_t f0x20_64; struct class_146698200 *f0x20_p; };
struct class_1466981e0 { union { struct class_1466981e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466981e0 
#ifdef __cplusplus
struct class_1466981e0 * ctor(struct class_146698200 *a2); struct class_1466981e0 * deleting_dtor(uint32_t a2); void * vf1(void *a2, uint64_t a3, uint32_t a4); void dtor(); void vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466981e0) == 40, "");
#define FD_FIELDS_class_146698200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146698200 { union { struct class_146698200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698200 
#ifdef __cplusplus
struct class_1466981e0 * vf2(); struct class_146698200 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698200) == 32, "");
struct s_144947190_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144947190_33) == 24, "");
struct s_144947190_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144947190_34) == 24, "");
struct s_144947190_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144947190_35) == 24, "");
struct s_144947430_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144947430_32) == 24, "");
struct s_144947490_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144947490_32) == 24, "");
struct s_1449474d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449474d0_32) == 24, "");
#define s_144947190_1 class_146698200

struct class_14659e650;
struct class_1466981e0;
struct class_146698200;

extern const uint8_t g_1466981e0[];
extern const uint8_t g_146698200[];
extern uint64_t g_146db63e8;

struct class_146698200 *sub_1449470c0(void);
void sub_144947100(uint64_t a1, struct class_146698200 *a2);
struct class_14659e650 *class_146698200__vf3(void);

#ifdef __cplusplus
}
#endif
