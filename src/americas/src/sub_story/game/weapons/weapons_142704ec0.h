#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_142704ec0_2 s_14007c4d0_32
#define s_142704ec0_32 s_1400019e0_34
#define s_1427050e0_32 s_140001440_34
#define s_1427050e0_33 s_1400019e0_34
#define s_142705290_1 s_140003340_34
#define s_1427052d0_32 s_140001440_34
#define s_1427052d0_33 s_140001440_34

#define FD_SLOTS_class_1462b3650 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b3650_vtbl { FD_SLOTS_class_1462b3650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b3650_vtbl) == 1128, "");
#define FD_SLOTS_class_146247b30 FD_SLOTS_class_1462b3650
struct class_146247b30_vtbl { FD_SLOTS_class_146247b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146247b30_vtbl) == 1128, "");
#define FD_SLOTS_class_14652a400 FD_SLOTS_class_1465f6400
struct class_14652a400_vtbl { FD_SLOTS_class_14652a400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652a400_vtbl) == 40, "");
#define FD_FIELDS_class_1462b3650 FD_FIELDS_class_14620d720
struct class_1462b3650 { union { struct class_1462b3650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b3650 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); int8_t vf2(struct s_140003340_34 *a2); struct class_1462b3650 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b3650) == 1640, "");
#define FD_FIELDS_class_146247b30 FD_FIELDS_class_1462b3650
struct class_146247b30 { union { struct class_146247b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146247b30 
#ifdef __cplusplus
int32_t vf7(uint64_t a2, uint32_t a3); struct class_146247b30 * ctor(struct class_14652a400 *a2, struct s_14007c4d0_32 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8); struct class_146247b30 * deleting_dtor(uint32_t a2); struct class_146247b30 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146247b30) == 1640, "");
#define FD_FIELDS_class_14652a400 FD_FIELDS_class_1465f6400
struct class_14652a400 { union { struct class_14652a400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652a400 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(uint32_t a2, uint32_t a3); struct class_14652a400 * ctor(struct s_1416cf7b0_0 *a2); struct class_14652a400 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652a400) == 3888, "");
#define s_142705020_32 class_146628a10

struct class_146247b30;
struct class_1462b3650;
struct class_14652a400;
struct s_14007c4d0_32;
struct s_140003340_34;

extern const uint8_t g_146247b30[];
extern const uint8_t g_1462b3650[];


#ifdef __cplusplus
}
#endif
