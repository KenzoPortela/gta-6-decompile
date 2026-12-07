#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#define s_1427e9e40_32 s_14001a900_38
#define s_1427e9e40_33 s_140014c20_0
#define s_1427e9ef0_32 s_14001a900_38
#define s_1427e9ef0_33 s_140003fc0_36
#define s_1427ea0d0_32 s_14225b870_32
#define s_1427ea140_32 s_14225b870_32
#define s_1427ea1a0_32 s_14018ce40_0
#define s_1427ea1f0_32 s_14018ce40_0
#define s_1427ea240_32 s_14018ce40_0

#define FD_SLOTS_class_1462ecc30 FD_SLOTS_class_1462ece30
struct class_1462ecc30_vtbl { FD_SLOTS_class_1462ecc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecc30_vtbl) == 232, "");
#define FD_FIELDS_class_1462ecc30 FD_FIELDS_class_1462ece30
struct class_1462ecc30 { union { struct class_1462ecc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ecc30 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ecc30 * ctor(); struct class_1462ecc30 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf27(); uint64_t vf28(struct s_1427ea470_1 *a2); void vf26();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecc30) == 408, "");
struct s_1427e9ef0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e9ef0_0) == 152, "");
struct s_1427ea0d0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea0d0_0) == 144, "");
struct s_1427ea140_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea140_0) == 144, "");
struct s_1427ea1a0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea1a0_0) == 144, "");
struct s_1427ea1f0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea1f0_0) == 144, "");
struct s_1427ea240_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea240_0) == 144, "");
#define s_1427e9e40_0 class_1462ecc30

struct class_1462ecc30;
#define s_1427e9e40_0 class_1462ecc30
struct class_1462ecc30;
struct s_1427e9ef0_0;
struct s_1427ea0d0_0;
struct s_1427ea140_0;
struct s_1427ea1a0_0;
struct s_1427ea1f0_0;
struct s_1427ea240_0;

extern const uint8_t g_1462ecc30[];
extern const uint8_t g_1462f4040[];

struct class_1462ecc30 *sub_1427e9df0(void);
void sub_1427e9e20(uint64_t a1, struct class_1462ecc30 *a2);
uint64_t sub_1427e9e30(uint64_t a1, struct s_1427e9e40_0 *a2);
uint64_t sub_1427e9e40(struct s_1427e9e40_0 *a1);
void sub_1427e9ef0(struct s_1427e9ef0_0 *a1);
struct s_1427e9ef0_0 *sub_1427ea0a0(struct s_1427e9ef0_0 *a1, uint32_t a2);
uint64_t sub_1427ea0d0(struct s_1427ea0d0_0 *a1);
uint64_t sub_1427ea140(struct s_1427ea140_0 *a1);
int8_t sub_1427ea1a0(struct s_1427ea1a0_0 *a1);
int8_t sub_1427ea1f0(struct s_1427ea1f0_0 *a1);
uint64_t sub_1427ea240(struct s_1427ea240_0 *a1);

#ifdef __cplusplus
}
#endif
