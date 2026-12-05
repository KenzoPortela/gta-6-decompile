#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074e120_0 s_14074e080_1
#define s_14074e120_32 s_1401811e0_34

#define FD_SLOTS_class_14668c020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_14668c020_vtbl { FD_SLOTS_class_14668c020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c020_vtbl) == 24, "");
#define FD_SLOTS_class_1466755f0 FD_SLOTS_class_14668c020
struct class_1466755f0_vtbl { FD_SLOTS_class_1466755f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466755f0_vtbl) == 24, "");
#define FD_FIELDS_class_14668c020 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32;
struct class_14668c020 { union { struct class_14668c020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c020 
#ifdef __cplusplus
struct class_14668c020 * ctor(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c020) == 36, "");
#define FD_FIELDS_class_1466755f0 FD_FIELDS_class_14668c020 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;
struct class_1466755f0 { union { struct class_1466755f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466755f0 
#ifdef __cplusplus
struct class_1466755f0 * ctor(void *a2, uint64_t a3, uint64_t a4); struct class_1466755f0 * deleting_dtor(uint32_t a2); void vf2(struct s_1401bc750_32 *a2, struct class_146676680 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466755f0) == 64, "");
struct s_14074e080_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e080_1) == 152, "");
#define s_14074e080_0 class_14633ce90
#define s_14074e080_32 class_14633ce90
#define s_14074e060_0 class_1463d0f80
#define s_14074e160_0 class_14668c020

struct class_14633aac0;
struct class_1466755f0;
struct class_14668c020;
#define s_14074e080_0 class_14633ce90
struct class_14633ce90;
struct s_14074e080_1;
struct s_14074e080_1;
#define s_144ea31c0_0 class_146676680
struct class_146676680;

extern const uint8_t g_1466755f0[];
extern const uint8_t g_14668c020[];

void sub_14074e060(struct class_14633aac0 *a1);
void sub_14074e080(struct s_14074e080_0 *a1, struct s_14074e080_1 *a2, void *a3);
void sub_14074e120(struct s_14074e120_0 *a1, struct class_1466755f0 *a2);
struct s_144ea31c0_0 *sub_14074e160(struct class_1466755f0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
