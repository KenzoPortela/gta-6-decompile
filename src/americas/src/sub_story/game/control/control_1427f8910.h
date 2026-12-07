#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#define s_1427f8970_0 s_1400fb5b0_0
#define s_1427f8970_34 s_140064f50_2
#define s_1427f8b60_0 s_141d6fdc0_0
#define s_1427f8da0_33 s_14035e180_0
#define s_1427f8e40_0 s_142209460_0
#define s_1427f8ef0_0 s_142239f20_0
#define s_1427f8ef0_33 s_140004ce0_1

#define FD_SLOTS_class_1462f3968 FD_SLOTS_class_146625370
struct class_1462f3968_vtbl { FD_SLOTS_class_1462f3968 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3968_vtbl) == 8, "");
#define FD_FIELDS_class_1462f3968 FD_FIELDS_class_146625370
struct class_1462f3968 { union { struct class_1462f3968_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3968 
#ifdef __cplusplus
struct class_1462f3968 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3968) == 48, "");
struct s_1427f8970_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8970_32) == 24, "");
struct s_1427f8970_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8970_33) == 24, "");
struct s_1427f8b60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8b60_32) == 24, "");
struct s_1427f8b60_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8b60_33) == 24, "");
struct s_1427f8da0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8da0_32) == 24, "");
struct s_1427f8e40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8e40_32) == 24, "");
struct s_1427f8ef0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8ef0_32) == 24, "");
struct s_1427f8ef0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8ef0_34) == 24, "");

struct class_1462f3968;
struct s_1400fb5b0_0;
struct s_141d6fdc0_0;
struct s_142209460_0;
struct s_142239f20_0;

extern const uint8_t g_1462f3968[];

uint64_t sub_1427f8910(struct s_1427f8b60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void *sub_1427f8970(struct s_1427f8970_0 *a1, void *a2);
uint64_t sub_1427f8b60(struct s_1427f8b60_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1427f8da0(void *a1, uint32_t a2, uint64_t a3);
void sub_1427f8e40(struct s_1427f8e40_0 *a1, uint32_t a2, uint32_t a3);
void sub_1427f8ef0(struct s_1427f8ef0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
