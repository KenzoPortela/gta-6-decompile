#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#define s_140868e60_0 s_1400f70b0_0
#define s_140869270_0 s_1400f70b0_0
#define s_140869320_0 s_140003fc0_0

#define FD_SLOTS_class_14650a060 FD_SLOTS_class_146509f00
struct class_14650a060_vtbl { FD_SLOTS_class_14650a060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a060_vtbl) == 144, "");
#define FD_SLOTS_class_14650a110 FD_SLOTS_class_146509f00
struct class_14650a110_vtbl { FD_SLOTS_class_14650a110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a110_vtbl) == 144, "");
#define FD_SLOTS_class_14650a270 FD_SLOTS_class_146509f00
struct class_14650a270_vtbl { FD_SLOTS_class_14650a270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a270_vtbl) == 144, "");
#define FD_FIELDS_class_14650a060 FD_FIELDS_class_146509f00
struct class_14650a060 { union { struct class_14650a060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a060 
#ifdef __cplusplus
int32_t vf11(struct s_140506590_37 *a2, void *a3); int32_t vf3(int32_t a2, uint32_t a3); int32_t vf4(); struct class_14650a060 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a060) == 3888, "");
#define FD_FIELDS_class_14650a110 FD_FIELDS_class_146509f00
struct class_14650a110 { union { struct class_14650a110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a110 
#ifdef __cplusplus
int32_t vf11(struct s_140506590_37 *a2, void *a3); int32_t vf3(int32_t a2, uint32_t a3); struct class_14650a110 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf4(); uint64_t vf5(); uint64_t vf9(uint32_t a2); void dtor(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a110) == 3888, "");
#define FD_FIELDS_class_14650a270 FD_FIELDS_class_146509f00
struct class_14650a270 { union { struct class_14650a270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a270 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_1400016d0_33 *a3); int32_t vf3(int32_t a2, uint32_t a3); struct class_14650a270 * deleting_dtor(uint32_t a2); void dtor(); void vf4(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a270) == 3888, "");
#define s_140868f70_0 class_14650a270
#define s_140868fe0_0 class_14650a270

struct class_146509f00;
struct class_14650a060;
struct class_14650a110;
struct class_14650a270;
struct s_1400f70b0_0;
struct s_1400f70b0_0;
struct s_140003fc0_0;

extern uint32_t g_148fe3a7c;
extern uint8_t g_148fe3bb0[];
extern uint32_t g_148fe3bb4;
extern uint64_t g_148fe3bb8;

void sub_140868e60(struct s_140868e60_0 *a1);
void sub_140868f70(struct class_14650a060 *a1);
void class_14650a320__vf4(void);
int32_t sub_140868fe0(struct class_14650a060 *a1);
struct s_140869270_0 *sub_140869270(struct s_140869270_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);
void sub_140869320(struct s_140869320_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
