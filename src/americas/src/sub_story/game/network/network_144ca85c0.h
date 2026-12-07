#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca85c0_32 s_14004a9e0_33
#define s_144ca8610_32 s_14004a9e0_33
#define s_144ca8690_32 s_14004a9e0_33
#define s_144ca8760_32 s_14004a9e0_33
#define s_144ca87c0_32 s_14004a9e0_33
#define s_144ca8810_32 s_14004a9e0_33
#define s_144ca8890_32 s_14004a9e0_33

#define FD_SLOTS_class_14671cb80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cb80_vtbl { FD_SLOTS_class_14671cb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb80_vtbl) == 40, "");
#define FD_SLOTS_class_14671cbb0 FD_SLOTS_class_14671cb80
struct class_14671cbb0_vtbl { FD_SLOTS_class_14671cbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cbb0_vtbl) == 40, "");
#define FD_SLOTS_class_14671cbe0 FD_SLOTS_class_14671cb80
struct class_14671cbe0_vtbl { FD_SLOTS_class_14671cbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cbe0_vtbl) == 40, "");
#define FD_FIELDS_class_14671cb80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_14671cb80 { union { struct class_14671cb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cb80 
#ifdef __cplusplus
struct class_14671cb80 * ctor(); struct class_14671cb80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb80) == 32, "");
#define FD_FIELDS_class_14671cbb0 FD_FIELDS_class_14671cb80 \
    uint8_t _pad_0x20[16];
struct class_14671cbb0 { union { struct class_14671cbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cbb0 
#ifdef __cplusplus
struct class_14671cbb0 * ctor(); struct class_14671cbb0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cbb0) == 48, "");
#define FD_FIELDS_class_14671cbe0 FD_FIELDS_class_14671cb80 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671cbe0 { union { struct class_14671cbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cbe0 
#ifdef __cplusplus
struct class_14671cbe0 * ctor(); struct class_14671cbe0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cbe0) == 40, "");

struct class_14659e650;
struct class_14671cb80;
struct class_14671cbb0;
struct class_14671cbe0;

extern const uint8_t g_14671cb80[];
extern uint64_t g_14abbb9c0;
extern uint64_t g_14abbb9c8;
extern uint64_t g_14abbb9d0;
extern uint64_t g_14abbb9d8;
extern uint64_t g_14abbb9f0;
extern uint64_t g_14abbba08;
extern uint64_t g_14abbba18;

uint64_t class_14671cc10__vf1(void);
uint64_t class_14671cc10__vf4(void);
struct class_14671cbe0 *sub_144ca8660(void);
uint64_t class_14671cbe0__vf1(void);
uint64_t class_14671cb80__vf1(void);
struct class_14659e650 *class_14671cb80__vf2(void);
uint64_t class_14671cb80__vf3(void);
uint64_t class_14671cb80__vf4(void);
struct class_14671cbb0 *sub_144ca8860(void);
uint64_t class_14671cbb0__vf1(void);

#ifdef __cplusplus
}
#endif
