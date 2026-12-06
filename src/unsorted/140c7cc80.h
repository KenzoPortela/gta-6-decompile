#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7cc90_1 s_1400016d0_33
#define s_140c7cc90_0 s_14008e810_0
#define s_140c7cc90_34 s_140463520_32
#define s_140c7cc90_35 s_140813400_34
#define s_140c7cc90_33 s_140003fc0_36
#define s_140c7cc90_37 s_1400189b0_35
#define s_140c7cc90_39 s_1400189b0_35
#define s_140c7cc90_40 s_140001440_34

#define FD_SLOTS_class_1461ba660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461ba660_vtbl { FD_SLOTS_class_1461ba660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba660_vtbl) == 88, "");
#define FD_FIELDS_class_1461ba660 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
        }; \
    };
struct class_1461ba660 { union { struct class_1461ba660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba660 
#ifdef __cplusplus
int32_t sub_141386a10(); int32_t sub_141386a10(uint64_t x1); int8_t sub_1413856e0(uint32_t a2, void *a3); int8_t sub_1413869f0(); int8_t vf10(uint64_t a2, struct s_14050c330_0 *a3, uint32_t a4); int8_t vf6(); int8_t vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5); struct class_1461ba660 * ctor(); struct class_1461ba660 * deleting_dtor(uint32_t a2); void * sub_1413869d0(int32_t a2); void dtor(); void sub_141384640(); void sub_1413853b0(); void sub_1413879c0(); void vf9(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba660) == 24, "");
struct s_140c7cc90_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7cc90_3) == 28, "");
struct s_140c7cc90_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7cc90_32) == 64, "");
struct s_140c7cc90_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7cc90_36) == 32, "");
struct s_140c7cc90_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7cc90_38) == 32, "");

struct s_1403823f0_1;
struct s_14008e810_0;
struct s_1400016d0_33;
struct s_140c7cc90_3;

extern const uint8_t g_1466e1668[];

uint64_t sub_140c7cc80(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint64_t a5);
uint64_t sub_140c7cc90(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
