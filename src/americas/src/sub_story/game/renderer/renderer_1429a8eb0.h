#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a9030_2 s_140c27880_0
#define s_1429a9230_2 s_140c27880_0
#define s_1429a95f0_2 s_140c27880_0
#define s_1429a9230_1 s_1401ce460_34
#define s_1429a9230_32 s_140014250_35
#define s_1429a9760_2 s_140007b80_0
#define s_1429a9830_2 s_140007b80_0

#define FD_SLOTS_class_14630d010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630d010_vtbl { FD_SLOTS_class_14630d010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d010_vtbl) == 32, "");
#define FD_FIELDS_class_14630d010 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d010 { union { struct class_14630d010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d010 
#ifdef __cplusplus
struct class_14630d010 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d010) == 32, "");
struct s_1429a9430_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429a9430_2) == 60, "");
struct s_1429a9920_0 {
    uint8_t _pad_0x0[29];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429a9920_0) == 44, "");

struct class_14630cfa0;
struct class_14630d010;
struct s_140c27880_0;
struct s_1401ce460_34;
struct s_140c27880_0;
struct s_1429a9430_2;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_1429a9920_0;

extern const uint8_t g_14630d010[];

uint64_t sub_1429a9030(uint64_t a1, void *a2, struct s_1429a9030_2 *a3);
void sub_1429a91e0(void *a1, uint16_t a2, void *a3);
uint64_t sub_1429a9230(uint64_t a1, struct s_1429a9230_1 *a2, struct s_1429a9230_2 *a3);
void sub_1429a9430(void *a1, uint64_t a2, struct s_1429a9430_2 *a3);
uint64_t class_14630cfe0__vf1(uint64_t a1, uint64_t a2, struct s_1429a95f0_2 *a3);
struct s_1429a9920_0 *sub_1429a9920(struct s_1429a9920_0 *a1);

#ifdef __cplusplus
}
#endif
