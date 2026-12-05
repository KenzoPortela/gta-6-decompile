#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a87020_32 s_1402bc1e0_32
#define s_140a869e0_32 s_1402bd670_32
#define s_140a86ad0_1 s_1402bd670_32
#define s_140a86bb0_32 s_1402bd670_32
#define s_140a86bb0_33 s_1402bd670_32
#define s_140a86ad0_0 s_14041fc70_0
#define s_140a869e0_33 s_14059c4b0_33
#define s_140a86c50_0 s_140a868e0_0
#define s_140a86c50_32 s_140a868e0_2
#define s_140a87020_33 s_140a86920_32
#define s_140a86bb0_0 s_140a869e0_0
#define s_140a869e0_2 s_140307320_34
#define s_140a86c50_34 s_140096f50_45
#define s_140a870f0_1 s_140014c20_0
#define s_140a87230_0 s_1401ca7b0_38

#define FD_SLOTS_class_14663e180 \
    fn_t vf0__purecall; \
    fn_t vf1; \
    fn_t vf2;
struct class_14663e180_vtbl { FD_SLOTS_class_14663e180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e180_vtbl) == 24, "");
#define FD_SLOTS_class_14663e6e0 FD_SLOTS_class_14663e180
struct class_14663e6e0_vtbl { FD_SLOTS_class_14663e6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e6e0_vtbl) == 24, "");
#define FD_FIELDS_class_14663e180 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3]; \
            uint8_t f0xb_8; \
            uint8_t _pad1_0xc[12]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14663e180 { union { struct class_14663e180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e180 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e180) == 40, "");
#define FD_FIELDS_class_14663e6e0 FD_FIELDS_class_14663e180 \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_14663e6e0 { union { struct class_14663e6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e6e0 
#ifdef __cplusplus
struct class_14663e6e0 * ctor(uint64_t a2); struct class_14663e6e0 * vf2(uint32_t a2); void vf0(uint64_t a2, fn_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e6e0) == 64, "");
struct s_140a869e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a869e0_0) == 40, "");
struct s_140a86c50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86c50_33) == 16, "");
#define s_140a870f0_0 class_14663e6e0
#define s_140a86af0_32 class_14663e700
#define s_140a86f40_32 class_14663e700
#define s_140a86dd0_0 class_14663ea80

struct class_14663e6e0;
struct class_14663ea80;
struct s_140a869e0_0;
struct s_140307320_34;
struct s_14041fc70_0;
struct s_1402bd670_32;
struct s_140a869e0_0;
struct s_140a868e0_0;
#define s_140a86dd0_0 class_14663ea80
struct class_14663ea80;
struct s_140014c20_0;
struct s_1401ca7b0_38;

extern const uint8_t g_14663e6e0[];

struct s_140a869e0_0 *sub_140a869e0(struct s_140a869e0_0 *a1, struct s_140a86dd0_0 *a2, struct s_140a869e0_2 *a3);
int32_t sub_140a86ad0(struct s_140a86ad0_0 *a1, struct s_140a86ad0_1 *a2);
void sub_140a86af0(void *a1);
void sub_140a86bb0(struct s_140a86bb0_0 *a1, uint8_t a2);
int32_t sub_140a86c50(struct s_140a86c50_0 *a1, void *a2, void *a3, void *a4);
void *sub_140a86dd0(struct s_140a86dd0_0 *a1, uint64_t a2);
uint64_t sub_140a86f40(void *a1);
void sub_140a870f0(struct class_14663e6e0 *a1, struct s_140a870f0_1 *a2);
void sub_140a87230(struct s_140a87230_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
