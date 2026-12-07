#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1406d6f90_0 s_140001140_32
#define s_1406d6fb0_32 s_140001440_32
#define s_1406d6fd0_1 s_140001440_32

#define FD_SLOTS_class_146533390 FD_SLOTS_class_146530750
struct class_146533390_vtbl { FD_SLOTS_class_146533390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533390_vtbl) == 56, "");
#define FD_FIELDS_class_146533390 FD_FIELDS_class_146530750 \
    uint8_t _pad_0x14[4];
struct class_146533390 { union { struct class_146533390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533390 
#ifdef __cplusplus
uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533390) == 24, "");
struct s_1406d6e90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6e90_0) == 40, "");
struct s_1406d6e90_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6e90_2) == 16, "");
struct s_1406d6fb0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6fb0_1) == 32, "");
struct s_1406d6fd0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6fd0_0) == 33, "");

struct class_146533390;
struct s_1406d6e90_0;
struct s_1406d6e90_2;
struct s_140001140_32;
struct s_1406d6fb0_1;
struct s_1406d6fd0_0;
struct s_140001440_32;

int32_t sub_1406d6e90(struct s_1406d6e90_0 *a1, void *a2, struct s_1406d6e90_2 *a3);
uint64_t sub_1406d6f20(void *a1);
int8_t sub_1406d6f90(struct s_1406d6f90_0 *a1);
int32_t class_146533870__vf4(uint64_t a1, struct s_1406d6fb0_1 *a2);
void sub_1406d6fd0(struct s_1406d6fd0_0 *a1, struct s_1406d6fd0_1 *a2);

#ifdef __cplusplus
}
#endif
