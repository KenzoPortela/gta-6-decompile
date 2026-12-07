#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b7eb0_0 s_140187f80_1

#define FD_SLOTS_class_1463fac90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fac90_vtbl { FD_SLOTS_class_1463fac90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fac90_vtbl) == 56, "");
#define FD_SLOTS_class_1463fdfb0 \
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
    fn_t vf10;
struct class_1463fdfb0_vtbl { FD_SLOTS_class_1463fdfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdfb0_vtbl) == 88, "");
#define FD_SLOTS_class_1463fe070 \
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
    fn_t vf10;
struct class_1463fe070_vtbl { FD_SLOTS_class_1463fe070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe070_vtbl) == 88, "");
#define FD_SLOTS_class_1463fe0d0 \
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
    fn_t vf10;
struct class_1463fe0d0_vtbl { FD_SLOTS_class_1463fe0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe0d0_vtbl) == 88, "");
#define FD_SLOTS_class_1463fe130 \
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
    fn_t vf10;
struct class_1463fe130_vtbl { FD_SLOTS_class_1463fe130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe130_vtbl) == 88, "");
#define FD_SLOTS_class_1463fe190 \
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
    fn_t vf10;
struct class_1463fe190_vtbl { FD_SLOTS_class_1463fe190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe190_vtbl) == 88, "");
#define FD_FIELDS_class_1463fac90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463fac90 { union { struct class_1463fac90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fac90 
#ifdef __cplusplus
int32_t vf4(); struct class_1463fac90 * ctor(); struct class_1463fac90 * deleting_dtor(uint32_t a2); uint64_t vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fac90) == 24, "");
#define FD_FIELDS_class_1463fdfb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463fdfb0 { union { struct class_1463fdfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fdfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdfb0) == 16, "");
#define FD_FIELDS_class_1463fe070 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463fe070 { union { struct class_1463fe070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe070) == 16, "");
#define FD_FIELDS_class_1463fe0d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463fe0d0 { union { struct class_1463fe0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe0d0 
#ifdef __cplusplus
int8_t vf4(struct s_14373f460_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe0d0) == 24, "");
#define FD_FIELDS_class_1463fe130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463fe130 { union { struct class_1463fe130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe130) == 16, "");
#define FD_FIELDS_class_1463fe190 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463fe190 { union { struct class_1463fe190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe190) == 16, "");

struct class_1463fac90;
struct class_1463fad18;
struct class_1463fdef0;
struct class_1463fdfb0;
struct class_1463fe010;
struct class_1463fe070;
struct class_1463fe0d0;
struct class_1463fe130;
struct class_1463fe190;
struct class_14659e650;
struct s_140187f80_1;

extern const uint8_t g_1463fac90[];
extern const uint8_t g_1463fdfb0[];
extern const uint8_t g_1463fe010[];
extern const uint8_t g_1463fe070[];
extern const uint8_t g_1463fe0d0[];
extern const uint8_t g_1463fe130[];
extern const uint8_t g_1463fe190[];
extern uint64_t g_146b1aa40;
extern uint64_t g_146b1aaa0;
extern uint64_t g_146b1ae68;

void sub_1433b7ea0(uint64_t a1, struct s_1433b7eb0_0 *a2);
void sub_1433b7eb0(struct s_1433b7eb0_0 *a1);
struct class_14659e650 *sub_1433b7f20(void);
void sub_1433b7f30(uint64_t a1, struct class_1463fac90 *a2);
int8_t class_1463fac90__vf1(uint64_t a1, uint32_t a2);
void *class_1463fac90__vf2(uint64_t a1, void *a2);
void sub_1433b80a0(uint64_t a1, struct class_1463fe190 *a2);
int8_t class_1463fe190__vf1(uint64_t a1, uint32_t a2);
void *class_1463fe190__vf2(uint64_t a1, void *a2);
void sub_1433b80f0(uint64_t a1, struct class_1463fe130 *a2);
int8_t class_1463fe130__vf1(uint64_t a1, uint32_t a2);
void *class_1463fe130__vf2(uint64_t a1, void *a2);
void sub_1433b8140(uint64_t a1, struct class_1463fe0d0 *a2);
int8_t class_1463fe0d0__vf1(uint64_t a1, uint32_t a2);
void *class_1463fe0d0__vf2(uint64_t a1, void *a2);
void sub_1433b8190(uint64_t a1, struct class_1463fe070 *a2);
int8_t class_1463fe070__vf1(uint64_t a1, uint32_t a2);
void *class_1463fe070__vf2(uint64_t a1, void *a2);
void sub_1433b81e0(uint64_t a1, struct class_1463fe010 *a2);
int8_t class_1463fe010__vf1(uint64_t a1, uint32_t a2);
void *class_1463fe010__vf2(uint64_t a1, void *a2);
void sub_1433b8230(uint64_t a1, struct class_1463fdfb0 *a2);
int8_t class_1463fdfb0__vf1(uint64_t a1, uint32_t a2);
void *class_1463fdfb0__vf2(uint64_t a1, void *a2);
int8_t class_1463fdf50__vf1(uint64_t a1, uint32_t a2);
void *class_1463fdf50__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1463fdf50__vf10(void);
void sub_1433b82c0(uint64_t a1, struct class_1463fdef0 *a2);
int8_t class_1463fdef0__vf1(uint64_t a1, uint32_t a2);
void *class_1463fdef0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1463fdef0__vf10(void);

#ifdef __cplusplus
}
#endif
