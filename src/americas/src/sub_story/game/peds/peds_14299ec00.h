#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14299f300_2 s_140c27880_0
#define s_14299f720_2 s_140c27880_0
#define s_14299ef70_0 s_140005d90_32
#define s_14299f0e0_2 s_140a9d040_1
#define s_14299f300_1 s_140032130_34
#define s_14299f500_2 s_140007b80_0
#define s_14299f5d0_2 s_140007b80_0
#define s_14299f610_2 s_140007b80_0
#define s_14299f700_0 s_140007210_32
#define s_14299f700_2 s_14299f5d0_0
#define s_14299f890_0 s_140001830_35

#define FD_SLOTS_class_14630d750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630d750_vtbl { FD_SLOTS_class_14630d750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d750_vtbl) == 32, "");
#define FD_FIELDS_class_14630d750 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d750 { union { struct class_14630d750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d750 
#ifdef __cplusplus
struct class_14630d750 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d750) == 32, "");
struct s_14299f5d0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14299f5d0_0) == 24, "");
#define s_14299eda0_0 class_14630bae0
#define s_14299ee70_0 class_14630d6e0
#define s_14299eea0_0 class_14630d6e0

struct class_14630bae0;
struct class_14630d6e0;
struct class_14630d750;
#define s_14299eda0_0 class_14630bae0
struct class_14630bae0;
#define s_14299ee70_0 class_14630d6e0
struct class_14630d6e0;
#define s_14299eea0_0 class_14630d6e0
struct class_14630d6e0;
struct s_140005d90_32;
struct s_140a9d040_1;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_14299f5d0_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007210_32;
struct s_14299f5d0_0;
struct s_140c27880_0;
struct s_140001830_35;

extern const uint8_t g_14630d750[];

void sub_14299ed80(struct s_14299ee70_0 *a1);
void sub_14299eda0(struct s_14299eda0_0 *a1);
void sub_14299ee70(struct s_14299ee70_0 *a1);
void sub_14299eea0(struct s_14299eea0_0 *a1);
uint64_t sub_14299ef70(struct s_14299ef70_0 *a1);
void sub_14299f0e0(void *a1, uint64_t a2, struct s_14299f0e0_2 *a3);
uint64_t sub_14299f300(uint64_t a1, struct s_14299f300_1 *a2, struct s_14299f300_2 *a3);
uint64_t sub_14299f5d0(struct s_14299f5d0_0 *a1, uint64_t a2, struct s_14299f5d0_2 *a3);
void sub_14299f700(struct s_14299f700_0 *a1, uint64_t a2, struct s_14299f700_2 *a3);
uint64_t class_14630d720__vf1(uint64_t a1, uint64_t a2, struct s_14299f720_2 *a3);
uint64_t sub_14299f890(struct s_14299f890_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
