#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca48a0_32 s_14004a9e0_33
#define s_144ca4900_32 s_14004a9e0_33
#define s_144ca4950_32 s_14004a9e0_33
#define s_144ca4ab0_32 s_14004a9e0_33
#define s_144ca4b10_32 s_14004a9e0_33
#define s_144ca4b60_32 s_14004a9e0_33

#define FD_SLOTS_class_14671e1a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671e1a0_vtbl { FD_SLOTS_class_14671e1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e1a0_vtbl) == 40, "");
#define FD_FIELDS_class_14671e1a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_14671e1a0 { union { struct class_14671e1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e1a0 
#ifdef __cplusplus
struct class_14671e1a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e1a0) == 88, "");

struct class_14659e650;
struct class_14671d4c0;
struct class_14671e1a0;

extern const uint8_t g_14671e1a0[];
extern uint64_t g_14abbb798;
extern uint64_t g_14abbb7a0;
extern uint64_t g_14abbb7a8;
extern uint64_t g_14abbb7b0;
extern uint64_t g_14abbb7b8;
extern uint64_t g_14abbb7c0;

uint64_t class_14671e1d0__vf1(void);
struct class_14659e650 *class_14671e1d0__vf2(void);
uint64_t class_14671e1d0__vf3(void);
uint64_t class_14671e1d0__vf4(void);
struct class_14671d4c0 *sub_144ca49a0(void);
struct class_14671e1a0 *sub_144ca49d0(void);
void sub_144ca4a20(uint64_t a1, struct class_14671e1a0 *a2);
uint64_t class_14671e1a0__vf1(void);
struct class_14659e650 *class_14671e1a0__vf2(void);
uint64_t class_14671e1a0__vf3(void);
uint64_t class_14671e1a0__vf4(void);

#ifdef __cplusplus
}
#endif
