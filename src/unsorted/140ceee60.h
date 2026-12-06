#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ceee60_44 s_14001a900_38
#define s_140ceee60_48 s_14001a900_38
#define s_140cef630_0 s_140007b80_0
#define s_140cef630_1 s_140cef630_0

#define FD_SLOTS_class_1466234f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor;
struct class_1466234f0_vtbl { FD_SLOTS_class_1466234f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466234f0_vtbl) == 48, "");
#define FD_FIELDS_class_1466234f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[5]; \
            uint8_t f0x2f_8; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[19]; \
            uint8_t f0x3f_8; \
        }; \
    };
struct class_1466234f0 { union { struct class_1466234f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466234f0 
#ifdef __cplusplus
struct class_1466234f0 * ctor(uint16_t a2); struct class_1466234f0 * deleting_dtor(uint32_t a2); uint64_t vf0(void *a2, uint64_t a3); uint64_t vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5); uint64_t vf4(void *a2, uint64_t a3); void dtor(); void sub_14449ad50(); void vf3(uint64_t a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466234f0) == 64, "");
struct s_140ceee60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_32) == 32, "");
struct s_140ceee60_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_33) == 32, "");
struct s_140ceee60_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_34) == 32, "");
struct s_140ceee60_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_35) == 32, "");
struct s_140ceee60_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_36) == 32, "");
struct s_140ceee60_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_37) == 32, "");
struct s_140ceee60_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_38) == 32, "");
struct s_140ceee60_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_39) == 32, "");
struct s_140ceee60_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_40) == 32, "");
struct s_140ceee60_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_41) == 32, "");
struct s_140ceee60_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_42) == 32, "");
struct s_140ceee60_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_43) == 32, "");
struct s_140ceee60_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_45) == 32, "");
struct s_140ceee60_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_46) == 32, "");
struct s_140ceee60_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceee60_47) == 32, "");
struct s_140cef650_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_32) == 32, "");
struct s_140cef650_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_33) == 32, "");
struct s_140cef650_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_34) == 32, "");
struct s_140cef650_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_35) == 32, "");
struct s_140cef650_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_36) == 32, "");
struct s_140cef650_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef650_37) == 32, "");
#define s_140cef650_3 class_1466234f0

struct class_1466234f0;
struct s_140007b80_0;
struct s_140007b80_0;

void sub_140ceee60(void *a1, void *a2, int64_t a3, struct class_1466234f0 *a4);
int8_t sub_140cef630(struct s_140cef630_0 *a1, struct s_140cef630_1 *a2);
void sub_140cef650(void *a1, void *a2, void *a3, struct class_1466234f0 *a4);

#ifdef __cplusplus
}
#endif
