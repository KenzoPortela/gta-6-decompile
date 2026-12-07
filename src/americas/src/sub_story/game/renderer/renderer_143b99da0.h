#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#define s_143b99e60_32 s_140001440_32
#define s_143b99fc0_2 s_1400065c0_32
#define s_143b9a4e0_16 s_1400b6b80_33
#define s_143b9a4e0_32 s_140001440_32
#define s_140c300b0_1 s_140001140_32

#define FD_SLOTS_class_146530b10 FD_SLOTS_class_146530ad0 \
    fn_t vf7__purecall;
struct class_146530b10_vtbl { FD_SLOTS_class_146530b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530b10_vtbl) == 64, "");
#define FD_SLOTS_class_146530c10 FD_SLOTS_class_146530ad0
struct class_146530c10_vtbl { FD_SLOTS_class_146530c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530c10_vtbl) == 56, "");
#define FD_SLOTS_class_146530c50 FD_SLOTS_class_146530ad0
struct class_146530c50_vtbl { FD_SLOTS_class_146530c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530c50_vtbl) == 56, "");
#define FD_SLOTS_class_146534cb0 FD_SLOTS_class_146530ad0 \
    fn_t vf7;
struct class_146534cb0_vtbl { FD_SLOTS_class_146534cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534cb0_vtbl) == 64, "");
#define FD_SLOTS_class_146534cf0 FD_SLOTS_class_146530ad0
struct class_146534cf0_vtbl { FD_SLOTS_class_146534cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534cf0_vtbl) == 56, "");
#define FD_SLOTS_class_146534d30 FD_SLOTS_class_146530ad0
struct class_146534d30_vtbl { FD_SLOTS_class_146534d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534d30_vtbl) == 56, "");
#define FD_SLOTS_class_146534d70 FD_SLOTS_class_146530ad0
struct class_146534d70_vtbl { FD_SLOTS_class_146534d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534d70_vtbl) == 56, "");
#define FD_SLOTS_class_146534db0 FD_SLOTS_class_146530ad0
struct class_146534db0_vtbl { FD_SLOTS_class_146534db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534db0_vtbl) == 56, "");
#define FD_FIELDS_class_146530b10 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64;
struct class_146530b10 { union { struct class_146530b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530b10 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530b10) == 80, "");
#define FD_FIELDS_class_146530c10 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64;
struct class_146530c10 { union { struct class_146530c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530c10 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530c10) == 56, "");
#define FD_FIELDS_class_146530c50 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;
struct class_146530c50 { union { struct class_146530c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530c50 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530c50) == 64, "");
#define FD_FIELDS_class_146534cb0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64;
struct class_146534cb0 { union { struct class_146534cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534cb0) == 80, "");
#define FD_FIELDS_class_146534cf0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_146534cf0 { union { struct class_146534cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534cf0 
#ifdef __cplusplus
void vf5(uint64_t a2, struct s_140001140_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534cf0) == 56, "");
#define FD_FIELDS_class_146534d30 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_146534d30 { union { struct class_146534d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534d30 
#ifdef __cplusplus
void vf5(uint64_t a2, struct s_140001140_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534d30) == 56, "");
#define FD_FIELDS_class_146534d70 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;
struct class_146534d70 { union { struct class_146534d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534d70 
#ifdef __cplusplus
struct class_146534d70 * deleting_dtor(uint32_t a2); void vf5(uint64_t a2, struct s_140001140_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534d70) == 64, "");
#define FD_FIELDS_class_146534db0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8];
struct class_146534db0 { union { struct class_146534db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534db0) == 40, "");
struct s_143b99e10_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99e10_0) == 80, "");
struct s_143b99e10_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99e10_2) == 32, "");
struct s_143b99e10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99e10_32) == 56, "");
struct s_143b99e10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99e10_33) == 24, "");
struct s_143b99e60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99e60_1) == 16, "");
struct s_143b9a110_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9a110_0) == 24, "");
struct s_143b9a4e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9a4e0_1) == 16, "");

struct class_146530ad0;
struct class_146530b10;
struct class_146530c10;
struct class_146530c50;
struct class_146531430;
struct class_146534c70;
struct class_146534cb0;
struct class_146534cf0;
struct class_146534d30;
struct class_146534d70;
struct class_146534db0;
struct class_14659e650;
struct s_140001140_32;
struct s_143b99e10_0;
struct s_143b99e10_2;
struct s_143b99e60_1;
struct s_1400065c0_32;
struct s_143b9a110_0;
struct s_143b9a4e0_1;
struct s_1400b6b80_33;

extern const uint8_t g_146530b10[];
extern const uint8_t g_146530c10[];
extern const uint8_t g_146530c50[];
extern const uint8_t g_146534c70[];
extern const uint8_t g_146534cb0[];
extern const uint8_t g_146534cf0[];
extern const uint8_t g_146534d30[];
extern const uint8_t g_146534d70[];
extern const uint8_t g_146534db0[];
extern uint64_t g_146c1def0;
extern uint64_t g_146c1e7c8;
extern uint64_t g_146c1e848;
extern uint64_t g_146c1e928;
extern uint64_t g_146c1e950;
extern uint64_t g_146c1e990;
extern uint64_t g_146c1e9b0;

struct class_146530b10 *sub_143b99da0(struct class_146530b10 *a1, uint32_t a2);
int8_t class_146534df0__vf1(uint64_t a1, uint32_t a2);
void *class_146534df0__vf2(uint64_t a1, void *a2);
void *sub_143b99e00(uint64_t a1, void *a2);
uint64_t sub_143b99e10(struct s_143b99e10_0 *a1, uint64_t a2, struct s_143b99e10_2 *a3);
void *class_146534df0__vf7(uint64_t a1, struct s_143b99e60_1 *a2);
int8_t class_146530b10__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146530b10__vf6(void);
void sub_143b99f40(uint64_t a1, struct class_146534db0 *a2);
struct class_146530ad0 *sub_143b99f60(struct class_146530ad0 *a1, uint32_t a2);
int8_t class_146534db0__vf1(uint64_t a1, uint32_t a2);
void *class_146534db0__vf2(uint64_t a1, void *a2);
void *class_146534db0__vf5(uint64_t a1, uint64_t a2, struct s_143b99fc0_2 *a3);
struct class_14659e650 *class_146534db0__vf6(void);
void sub_143b99fe0(uint64_t a1, struct class_146534d70 *a2);
int8_t class_146534d70__vf1(uint64_t a1, uint32_t a2);
void *class_146534d70__vf2(uint64_t a1, void *a2);
void *sub_143b9a070(uint64_t a1, void *a2);
struct class_14659e650 *class_146534d70__vf6(void);
struct class_146531430 *sub_143b9a110(struct s_143b9a110_0 *a1);
int8_t sub_143b9a150(uint64_t a1, uint32_t a2);
void *sub_143b9a160(uint64_t a1, void *a2);
struct class_14659e650 *sub_143b9a170(void);
int8_t class_146530c50__vf1(uint64_t a1, uint32_t a2);
void *sub_143b9a200(uint64_t a1, void *a2);
struct class_14659e650 *class_146530c50__vf6(void);
void sub_143b9a220(uint64_t a1, struct class_146534d30 *a2);
struct class_146530c10 *sub_143b9a240(struct class_146530c10 *a1, uint32_t a2);
int8_t class_146534d30__vf1(uint64_t a1, uint32_t a2);
void *class_146534d30__vf2(uint64_t a1, void *a2);
void *sub_143b9a2b0(uint64_t a1, void *a2);
int8_t class_146530c10__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146530c10__vf6(void);
struct class_146534cf0 *sub_143b9a380(void);
void sub_143b9a3b0(uint64_t a1, struct class_146534cf0 *a2);
int8_t class_146534cf0__vf1(uint64_t a1, uint32_t a2);
void *class_146534cf0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146534cf0__vf6(void);
void sub_143b9a470(uint64_t a1, struct class_146534cb0 *a2);
int8_t class_146534cb0__vf1(uint64_t a1, uint32_t a2);
void *class_146534cb0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146534cb0__vf6(void);
struct s_143b9a4e0_16 *class_146534cb0__vf7(uint64_t a1, struct s_143b9a4e0_1 *a2);
void sub_143b9a500(uint64_t a1, struct class_146534c70 *a2);
struct class_146530b10 *sub_143b9a530(struct class_146530b10 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
