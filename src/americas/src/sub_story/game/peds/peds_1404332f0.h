#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#define s_1404333f0_0 s_1401851d0_1
#define s_140433450_0 s_1401851d0_1
#define s_140433340_35 s_1401856d0_32
#define s_140433340_32 s_140001550_32
#define s_140433340_33 s_140003a10_33
#define s_140433340_34 s_140046740_34
#define s_1404334d0_0 s_1401ca7b0_38

#define FD_SLOTS_class_14663bd90 FD_SLOTS_class_14663bcf0
struct class_14663bd90_vtbl { FD_SLOTS_class_14663bd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663bd90_vtbl) == 24, "");
#define FD_FIELDS_class_14663bd90 FD_FIELDS_class_14663bcf0 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_14663bd90 { union { struct class_14663bd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663bd90 
#ifdef __cplusplus
int8_t vf1(); struct class_14663bd90 * ctor(); struct class_14663bd90 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663bd90) == 40, "");
struct s_1404332f0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404332f0_32) == 96, "");
struct s_140433450_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433450_1) == 24, "");
struct s_140433450_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433450_32) == 24, "");
#define s_1404334d0_32 class_146568df0
#define s_1404333e0_0 class_14663bd90

struct class_14658db60;
struct class_146631be0;
#define s_1404333e0_0 class_14663bd90
struct class_14663bd90;
struct s_1401851d0_1;
struct s_1401851d0_1;
struct s_140433450_1;
struct s_1401ca7b0_38;

void sub_1404333d0(struct s_1404333f0_0 *a1);
void sub_1404333e0(struct s_1404333e0_0 *a1);
void sub_1404333f0(struct s_1404333f0_0 *a1);
int8_t sub_140433420(void *a1);
void sub_140433450(struct s_140433450_0 *a1, struct s_140433450_1 *a2);
void sub_1404334d0(struct s_1404334d0_0 *a1);

#ifdef __cplusplus
}
#endif
