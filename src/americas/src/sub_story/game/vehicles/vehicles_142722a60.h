#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_14494a4f0.h"
#define s_142722a60_32 s_141402fa0_32
#define s_142723bd0_32 s_141402fa0_32
#define s_142722b50_32 s_140003fc0_36
#define s_142722c70_32 s_140003fc0_36
#define s_142722d90_32 s_140003fc0_36
#define s_142722f40_32 s_140003fc0_36
#define s_142723060_32 s_1422b5030_0
#define s_142723060_33 s_140003fc0_36
#define s_1427231e0_32 s_1422b5030_0
#define s_1427231e0_33 s_140003fc0_36
#define s_142723340_32 s_140003fc0_36
#define s_1427234e0_32 s_142722ea0_32
#define s_142723550_32 s_140003fc0_36
#define s_1427236c0_32 s_140003fc0_36
#define s_1427238c0_0 s_140003fc0_0
#define s_142723ae0_32 s_140003fc0_36

#define FD_SLOTS_class_1466976a0 FD_SLOTS_class_14669b2e0
struct class_1466976a0_vtbl { FD_SLOTS_class_1466976a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466976a0_vtbl) == 48, "");
#define FD_FIELDS_class_1466976a0 FD_FIELDS_class_14669b2e0
struct class_1466976a0 { union { struct class_1466976a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466976a0 
#ifdef __cplusplus
struct class_1466976a0 * deleting_dtor(uint32_t a2); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466976a0) == 32, "");
struct s_142722ea0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142722ea0_32) == 82, "");
#define s_142722a60_0 class_1462e7bc0
#define s_142723bd0_0 class_1462e7bc0

struct class_1462e7bc0;
struct class_14659e650;
struct class_1465eacf0;
struct class_1466975c0;
struct class_1466976a0;
struct class_14669ff80;
struct class_1466a26a0;
struct class_1466a26d0;
struct class_1466d09d0;
struct s_140003fc0_0;

extern const uint8_t g_1466d09d0[];
extern uint64_t g_146dca278;

int8_t sub_142722b50(void *a1);
int8_t sub_142722c70(void *a1);
int8_t sub_142722d90(void *a1);
int8_t sub_142722ea0(void *a1);
int8_t sub_142722f00(void *a1);
int8_t sub_142722f40(void *a1);
int8_t sub_142723060(void *a1);
void sub_1427231e0(void);
uint64_t sub_142723340(void);
uint64_t sub_142723470(void);
int32_t sub_1427234e0(void);
uint64_t sub_142723550(void);
uint64_t sub_1427236c0(void);
struct class_14659e650 *class_1466d09d0__vf5(void);
void sub_1427238c0(struct s_1427238c0_0 *a1);
uint64_t sub_142723ae0(void);

#ifdef __cplusplus
}
#endif
