#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641b70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146641b70_vtbl { FD_SLOTS_class_146641b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641b70_vtbl) == 16, "");
#define FD_FIELDS_class_146641b70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint16_t f0x28_16; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146641b70 { union { struct class_146641b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641b70 
#ifdef __cplusplus
struct class_146641b70 * ctor(); struct class_146641b70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641b70) == 48, "");
struct s_144616960_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144616960_0) == 44, "");
struct s_144616a20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144616a20_0) == 44, "");

struct class_14659e650;
struct class_146641b70;
struct s_144616960_0;
struct s_144616a20_0;

extern const uint8_t g_146641b70[];
extern uint64_t g_146d46d78;
extern uint64_t g_146d46ee0;

struct class_146641b70 *sub_144616830(void);
void sub_144616860(uint64_t a1, struct class_146641b70 *a2);
struct class_14659e650 *class_146641b70__vf1(void);
void sub_144616960(struct s_144616960_0 *a1);
struct class_14659e650 *sub_1446169c0(void);
struct s_144616a20_0 *sub_1446169d0(void);
void sub_144616a00(uint64_t a1, struct s_144616a20_0 *a2);
void sub_144616a10(uint64_t a1, struct s_144616960_0 *a2);
struct s_144616a20_0 *sub_144616a20(struct s_144616a20_0 *a1);

#ifdef __cplusplus
}
#endif
