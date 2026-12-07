#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1407fb1c0_32 s_1400016d0_33
#define s_1407fb460_32 s_1400016d0_33
#define s_1407fb4a0_32 s_1400016d0_33
#define s_1407fb110_32 s_140001440_32
#define s_1407fb5d0_32 s_1407fb110_32
#define s_1407fb1c0_33 s_140007210_32
#define s_1407fb1c0_34 s_14016a190_32
#define s_1407fb460_33 s_140004330_32
#define s_145091c60_0 s_140922140_0
#define s_14529f360_0 s_1403e5eb0_0

#define FD_SLOTS_class_146518340 FD_SLOTS_class_1463fa7c0
struct class_146518340_vtbl { FD_SLOTS_class_146518340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146518340_vtbl) == 1056, "");
#define FD_FIELDS_class_146518340 FD_FIELDS_class_1463fa7c0
struct class_146518340 { union { struct class_146518340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146518340 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_146518340 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146518340) == 2936, "");
struct s_1407fb440_32 {
    uint8_t _pad_0x0[824];
    uint8_t f0x338_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb440_32) == 825, "");
struct s_1407fb4a0_33 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4a0_33) == 192, "");
struct s_1407fb5b0_0 {
    uint8_t _pad_0x0[132];
    uint16_t f0x84_16;
    uint8_t _pad_0x86[90];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb5b0_0) == 226, "");
#define s_1407fb410_1 class_1461bf888
#define s_1407fb1c0_0 class_1463ca1c0
#define s_1407fb460_0 class_1463ca1c0
#define s_1407fb4a0_0 class_1463ca1c0
#define s_1407fb5d0_0 class_146518340

struct class_146518340;
#define s_1407fb410_1 class_1461bf888
struct class_1461bf888;
struct s_1407fb5b0_0;
struct s_140922140_0;
#define s_145091c60_1 class_1461bf888
struct class_1461bf888;
struct s_1403e5eb0_0;

void sub_1407fb1c0(struct class_146518340 *a1);
int8_t sub_1407fb410(struct s_14529f360_0 *a1, struct s_1407fb410_1 *a2);
int8_t sub_1407fb440(struct s_145091c60_0 *a1, struct s_145091c60_1 *a2);
void sub_1407fb460(struct class_146518340 *a1);
void sub_1407fb4a0(struct class_146518340 *a1);
void sub_1407fb500(struct s_1407fb5b0_0 *a1, uint32_t a2);
void sub_1407fb510(struct s_1407fb5b0_0 *a1, uint32_t a2);
void sub_1407fb540(struct s_1407fb5b0_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1407fb590(void *a1, uint32_t a2);
void sub_1407fb5b0(struct s_1407fb5b0_0 *a1, uint32_t a2);
void sub_1407fb5d0(struct class_146518340 *a1);

#ifdef __cplusplus
}
#endif
