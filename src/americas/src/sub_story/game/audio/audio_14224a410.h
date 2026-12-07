#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224a470_33 s_140231120_60
#define s_14224a470_34 s_1400262f0_0
#define s_1422f29d0_0 s_140003730_35

#define FD_SLOTS_class_14619b0d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619b0d0_vtbl { FD_SLOTS_class_14619b0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b0d0_vtbl) == 72, "");
#define FD_SLOTS_class_14619b120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619b120_vtbl { FD_SLOTS_class_14619b120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b120_vtbl) == 72, "");
#define FD_FIELDS_class_14619b0d0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_14619b0d0 { union { struct class_14619b0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b0d0 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b0d0) == 16, "");
#define FD_FIELDS_class_14619b120
struct class_14619b120 { union { struct class_14619b120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b120) == 8, "");
struct s_14224a470_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224a470_32) == 16, "");

struct class_14619b0d0;
struct class_14619b120;
struct class_14659e650;
struct s_140003730_35;

extern const uint8_t g_14619b0d0[];
extern const uint8_t g_14619b120[];
extern uint64_t g_14684cac8;
extern uint32_t g_14684cad8;
extern uint64_t g_14684caf0;
extern uint32_t g_14684cb00;
extern uint32_t g_14684cb20;

int8_t class_14619b170__vf1(uint64_t a1, void *a2);
void *class_14619b170__vf2(uint64_t a1, void *a2);
int8_t class_14619b170__vf7(uint64_t a1, struct s_1422f29d0_0 *a2);
void sub_14224a4c0(void *a1);
struct class_14659e650 *sub_14224a4d0(void);
void sub_14224a4e0(uint64_t a1, struct class_14619b120 *a2);
int8_t class_14619b120__vf1(uint64_t a1, void *a2);
void *class_14619b120__vf2(uint64_t a1, void *a2);
void sub_14224a550(void *a1);
struct class_14659e650 *sub_14224a560(void);
void sub_14224a570(uint64_t a1, struct class_14619b0d0 *a2);
int8_t class_14619b0d0__vf1(uint64_t a1, void *a2);
void *class_14619b0d0__vf2(uint64_t a1, void *a2);
void sub_14224a620(void *a1);

#ifdef __cplusplus
}
#endif
