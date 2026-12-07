#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#define s_141644f60_1 s_140d04cd0_0
#define s_141644f60_2 s_140001830_35
#define s_141644f60_34 s_140bd6200_34
#define s_141644f60_37 s_1400720b0_37
#define s_141644ff0_32 s_140014c20_0
#define s_140d04cd0_0 s_1409d5650_0

#define FD_SLOTS_class_146749ad0 FD_SLOTS_class_146732690
struct class_146749ad0_vtbl { FD_SLOTS_class_146749ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146749ad0_vtbl) == 224, "");
#define FD_FIELDS_class_146749ad0 FD_FIELDS_class_146732690
struct class_146749ad0 { union { struct class_146749ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146749ad0 
#ifdef __cplusplus
uint64_t vf9(struct s_1445df7c0_32 *a2, struct s_140057970_32 *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146749ad0) == 184, "");
struct s_141644f60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f60_0) == 48, "");
struct s_141644f60_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f60_32) == 160, "");
struct s_141644f60_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f60_33) == 544, "");
struct s_141644f60_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f60_35) == 48, "");
struct s_141644f60_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644f60_36) == 232, "");

#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_141644f60_0;
struct s_1409d5650_0;
struct s_140001830_35;

extern const uint8_t g_146749ad0[];

struct s_141644f60_1 *sub_141644f60(struct s_141644f60_0 *a1, struct s_141644f60_1 *a2, struct s_141644f60_2 *a3, uint64_t a4);
void sub_141644ff0(void *a1, struct s_140d04dc0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
