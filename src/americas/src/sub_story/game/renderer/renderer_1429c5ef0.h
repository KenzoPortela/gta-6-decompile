#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429c6070_2 s_140c27880_0
#define s_1429c6420_2 s_140c27880_0
#define s_1429c65f0_2 s_140c27880_0
#define s_1429c6070_1 s_140032130_34
#define s_1429c6270_2 s_140a9d040_1
#define s_1429c6420_1 s_140001830_35
#define s_1429c65c0_2 s_140001830_35
#define s_1429c6760_2 s_140007b80_0
#define s_1429c6820_2 s_140007b80_0

#define FD_SLOTS_class_14630be10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630be10_vtbl { FD_SLOTS_class_14630be10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630be10_vtbl) == 32, "");
#define FD_FIELDS_class_14630be10 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630be10 { union { struct class_14630be10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630be10 
#ifdef __cplusplus
struct class_14630be10 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630be10) == 32, "");

struct class_14630bda0;
struct class_14630be10;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140a9d040_1;
struct s_140001830_35;
struct s_140c27880_0;
struct s_140001830_35;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630be10[];

uint64_t sub_1429c6070(uint64_t a1, struct s_1429c6070_1 *a2, struct s_1429c6070_2 *a3);
void sub_1429c6270(void *a1, uint64_t a2, struct s_1429c6270_2 *a3);
uint64_t sub_1429c6420(uint64_t a1, struct s_1429c6420_1 *a2, struct s_1429c6420_2 *a3);
uint64_t sub_1429c65c0(void *a1, uint16_t a2, struct s_1429c65c0_2 *a3);
uint64_t class_14630bde0__vf1(uint64_t a1, uint64_t a2, struct s_1429c65f0_2 *a3);

#ifdef __cplusplus
}
#endif
