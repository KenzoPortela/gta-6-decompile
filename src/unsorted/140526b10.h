#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140526b10_0 s_140030be0_0
#define s_140526c50_0 s_140030be0_0
#define s_140526c80_0 s_140030be0_0
#define s_140526cd0_0 s_140030be0_0
#define s_140526dd0_0 s_140030be0_0
#define s_140526d50_32 s_1401da720_32
#define s_140ab2520_0 s_140030be0_0

#define FD_SLOTS_class_1461f5e00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461f5e00_vtbl { FD_SLOTS_class_1461f5e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5e00_vtbl) == 24, "");
#define FD_SLOTS_class_1461f6980 FD_SLOTS_class_1461f5e00
struct class_1461f6980_vtbl { FD_SLOTS_class_1461f6980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6980_vtbl) == 24, "");
#define FD_SLOTS_class_1461f7420 FD_SLOTS_class_1461f5e00
struct class_1461f7420_vtbl { FD_SLOTS_class_1461f7420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7420_vtbl) == 24, "");
#define FD_SLOTS_class_1461f7440 FD_SLOTS_class_1461f5e00
struct class_1461f7440_vtbl { FD_SLOTS_class_1461f7440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7440_vtbl) == 24, "");
#define FD_FIELDS_class_1461f5e00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint16_t f0x2c_16; \
            uint16_t f0x2e_16; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[75]; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
            uint64_t f0x88_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[92]; \
            uint32_t f0x8c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_1461f5e00 { union { struct class_1461f5e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5e00 
#ifdef __cplusplus
struct class_1461f5e00 * ctor(); struct class_1461f5e00 * ctor_2(struct class_1461f6980 *a2); struct class_1461f5e00 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5e00) == 144, "");
#define FD_FIELDS_class_1461f6980 FD_FIELDS_class_1461f5e00
struct class_1461f6980 { union { struct class_1461f6980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6980 
#ifdef __cplusplus
int32_t vf2(struct s_14012fcd0_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6980) == 144, "");
#define FD_FIELDS_class_1461f7420 FD_FIELDS_class_1461f5e00
struct class_1461f7420 { union { struct class_1461f7420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7420 
#ifdef __cplusplus
int32_t vf2(struct s_140862b80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7420) == 144, "");
#define FD_FIELDS_class_1461f7440 FD_FIELDS_class_1461f5e00
struct class_1461f7440 { union { struct class_1461f7440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7440 
#ifdef __cplusplus
int32_t vf2(struct s_140862b80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7440) == 144, "");
struct s_140526c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4886];
            uint32_t f0x1316_32;
            uint8_t _pad_0x131a[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4889];
            uint32_t f0x1319_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526c40_0) == 4893, "");

struct class_1461f5e00;
struct s_140030be0_0;
struct s_140526c40_0;
struct s_140030be0_0;
struct s_140030be0_0;
struct s_140030be0_0;
struct s_140030be0_0;
struct s_140030be0_0;

extern uint64_t g_147613e10;

uint64_t sub_140526b10(struct s_140526b10_0 *a1);
void sub_140526c40(struct s_140526c40_0 *a1);
uint64_t sub_140526c50(struct s_140526c50_0 *a1);
uint64_t sub_140526c80(struct s_140526c80_0 *a1);
void sub_140526cd0(struct s_140526cd0_0 *a1);
struct class_1461f5e00 *sub_140526d20(struct class_1461f5e00 *a1, uint32_t a2);
void sub_140526d50(struct s_140ab2520_0 *a1);
void sub_140526dd0(struct s_140526dd0_0 *a1);

#ifdef __cplusplus
}
#endif
