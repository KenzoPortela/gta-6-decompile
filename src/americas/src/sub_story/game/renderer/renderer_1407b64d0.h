#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#define s_1407b64d0_35 s_1400e7bc0_33
#define s_1407b6b90_16 s_140003340_34
#define s_1407b6b90_32 s_140003340_34
#define s_1407b6bb0_16 s_140050480_35
#define s_1407b6bb0_32 s_140050480_35
#define s_1407b6bd0_16 s_140003730_35
#define s_1407b6bd0_32 s_140003730_35

#define FD_SLOTS_class_146515590 FD_SLOTS_class_146514a70
struct class_146515590_vtbl { FD_SLOTS_class_146515590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146515590_vtbl) == 328, "");
#define FD_FIELDS_class_146515590 FD_FIELDS_class_146514a70 \
    uint64_t f0x120_64; \
    uint64_t f0x128_64;  \
    uint8_t _pad_0x130[96]; \
    uint64_t f0x190_64;
struct class_146515590 { union { struct class_146515590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146515590 
#ifdef __cplusplus
int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); struct class_146515590 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); uint64_t vf38(struct s_1414bd300_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146515590) == 408, "");
struct s_1407b64d0_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b64d0_1) == 2128, "");
struct s_1407b64d0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b64d0_32) == 250, "");
struct s_1407b64d0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b64d0_33) == 16, "");
struct s_1407b64d0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b64d0_34) == 60, "");
struct s_1407b64d0_36 {
    uint8_t _pad_0x0[5084];
    uint32_t f0x13dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b64d0_36) == 5088, "");
#define s_1407b64d0_0 class_146515590

struct class_146515590;
struct s_1407b64d0_1;

extern uint8_t g_14908f724[];
extern uint8_t g_14908f72c[];
extern uint8_t g_14908f734[];

void sub_1407b64d0(struct class_146515590 *a1, struct s_1407b64d0_1 *a2);
void sub_1407b6b90(void *a1);
void sub_1407b6bb0(void *a1);
void sub_1407b6bd0(void *a1);

#ifdef __cplusplus
}
#endif
