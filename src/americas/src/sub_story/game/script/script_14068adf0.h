#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068ae90_0 s_1402249b0_0
#define s_14068adf0_0 s_140322280_0
#define s_14068b060_0 s_1403222f0_0
#define s_14068ae90_32 s_140001440_34
#define s_14068afe0_32 s_140001440_34

#define FD_SLOTS_class_14631fba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6;
struct class_14631fba0_vtbl { FD_SLOTS_class_14631fba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631fba0_vtbl) == 56, "");
#define FD_SLOTS_class_1463075e0 FD_SLOTS_class_14631fba0
struct class_1463075e0_vtbl { FD_SLOTS_class_1463075e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463075e0_vtbl) == 56, "");
#define FD_SLOTS_class_14631ea30 FD_SLOTS_class_1463075e0
struct class_14631ea30_vtbl { FD_SLOTS_class_14631ea30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ea30_vtbl) == 56, "");
#define FD_FIELDS_class_14631fba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_14631fba0 { union { struct class_14631fba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631fba0 
#ifdef __cplusplus
struct class_14631fba0 * ctor(); uint64_t vf1(); uint64_t vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631fba0) == 28, "");
#define FD_FIELDS_class_1463075e0 FD_FIELDS_class_14631fba0
struct class_1463075e0 { union { struct class_1463075e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463075e0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463075e0 * ctor(); struct class_1463075e0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463075e0) == 28, "");
#define FD_FIELDS_class_14631ea30 FD_FIELDS_class_1463075e0
struct class_14631ea30 { union { struct class_14631ea30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ea30 
#ifdef __cplusplus
struct class_14631ea30 * ctor(); struct class_14631ea30 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ea30) == 28, "");
struct s_14068af00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068af00_0) == 92, "");

struct class_1463075e0;
struct class_146307620;
struct class_14631ea30;
struct class_14631eab0;
struct class_14631fba0;
struct class_146683f40;
struct s_140322280_0;
struct s_1402249b0_0;
struct s_14068af00_0;
struct s_1403222f0_0;

extern const uint8_t g_146307620[];
extern const uint8_t g_146683f40[];
extern uint64_t g_147bc1488;

void sub_14068adf0(struct s_14068adf0_0 *a1);
uint64_t sub_14068ae70(struct class_146307620 *a1);
uint64_t sub_14068ae90(struct s_14068ae90_0 *a1);
uint64_t sub_14068af00(struct s_14068af00_0 *a1, void *a2);
void sub_14068b060(struct s_14068b060_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
