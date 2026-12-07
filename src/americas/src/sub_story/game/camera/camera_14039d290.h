#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#define s_14039d390_0 s_14039d2a0_0
#define s_14039d390_2 s_14039d2a0_1
#define s_14039d2a0_32 s_1401bc750_32
#define s_14039d7a0_32 s_140001830_35
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_146675890 FD_SLOTS_class_146675860
struct class_146675890_vtbl { FD_SLOTS_class_146675890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675890_vtbl) == 40, "");
#define FD_FIELDS_class_146675890 FD_FIELDS_class_146675860
struct class_146675890 { union { struct class_146675890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675890 
#ifdef __cplusplus
struct class_146675890 * ctor(struct class_14633ce90 *a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675890) == 48, "");
struct s_14039d2a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d2a0_0) == 28, "");
struct s_14039d2a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d2a0_1) == 144, "");
struct s_14039d390_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d390_32) == 16, "");
#define s_14039d7d0_32 class_146675d60
#define s_14039d930_32 class_146675d60
#define s_14039d390_1 class_146676680

struct class_146677730;
struct class_14668b7a0;
struct s_14039d2a0_0;
struct s_14039d2a0_1;
struct s_14039d2a0_0;
struct s_14039d2a0_1;
struct s_14003bdc0_0;
#define s_144ea31c0_0 class_146676680
struct class_146676680;
struct s_140062d40_0;

extern const uint8_t g_1466773b0[];
extern const uint8_t g_146677400[];
extern const uint8_t g_146677450[];
extern const uint8_t g_1466774a0[];
extern uint8_t g_149e46740;

uint64_t sub_14039d290(struct s_14039d2a0_0 *a1, struct s_14039d2a0_1 *a2);
struct class_146677730 *sub_14039d2a0(struct s_14039d2a0_0 *a1, struct s_14039d2a0_1 *a2);
uint64_t sub_14039d340(struct s_144edefa0_0 *a1);
int32_t sub_14039d350(uint32_t a1);
void sub_14039d390(struct s_14039d390_0 *a1, struct class_14668b7a0 *a2, struct s_14039d390_2 *a3);
int32_t sub_14039d740(uint32_t a1);
int32_t sub_14039d750(uint32_t a1);
int32_t sub_14039d760(uint32_t a1);
int32_t sub_14039d770(uint64_t a1);
int32_t sub_14039d780(uint32_t a1);
int8_t sub_14039d7a0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void sub_14039d7d0(struct s_144ea31c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7);
int8_t sub_14039d920(void);
void sub_14039d930(struct class_14668b7a0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
