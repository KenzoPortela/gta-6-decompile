#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5b560_38 s_140034e90_1
#define s_140f5b560_41 s_140034e90_1
#define s_140f5b560_37 s_140075a70_38
#define s_140f5bac0_0 s_140a31310_0
#define s_140f5bb20_0 s_140a31310_0
#define s_140f5bb90_0 s_140a31310_0
#define s_140f5b560_35 s_1400189b0_35
#define s_140f5b560_40 s_14003aff0_32
#define s_140f5bac0_1 s_1400095e0_32
#define s_140a31310_0 s_1400f9e50_32

#define FD_SLOTS_class_1466808a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall;
#define FD_SLOTS_class_146680610 FD_SLOTS_class_1466808a0 \
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_146680610_vtbl { FD_SLOTS_class_146680610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680610_vtbl) == 104, "");
#define FD_FIELDS_class_1466808a0
#define FD_FIELDS_class_146680610 FD_FIELDS_class_1466808a0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32;
struct class_146680610 { union { struct class_146680610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680610 
#ifdef __cplusplus
struct class_146680610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680610) == 28, "");
struct s_140f5b560_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b560_1) == 64, "");
struct s_140f5b560_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b560_34) == 32, "");
struct s_140f5b560_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b560_36) == 92, "");
#define s_140f5b560_33 class_14667eb80
#define s_140f5b560_32 class_14667eea0
#define s_140f5b560_39 class_146699e40

struct class_146680610;
struct class_1466806f0;
struct s_140f5b560_1;
struct s_1400f9e50_32;
struct s_1400095e0_32;
struct s_1400f9e50_32;
struct s_1400f9e50_32;

extern const uint8_t g_146680610[];
extern const uint8_t g_1466808a0[];

void sub_140f5bab0(void *a1, struct s_140f5bac0_1 *a2);
void sub_140f5bac0(struct s_140f5bac0_0 *a1, struct s_140f5bac0_1 *a2);
void sub_140f5bb20(struct s_140f5bb20_0 *a1, uint32_t a2);
void sub_140f5bb90(struct s_140f5bb90_0 *a1);

#ifdef __cplusplus
}
#endif
