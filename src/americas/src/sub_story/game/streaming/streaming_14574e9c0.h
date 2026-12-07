#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#define s_14574ec00_0 s_140107cf0_0
#define s_14574eb70_0 s_1412cfa50_32
#define s_14574ed50_0 s_14574eb10_0

#define FD_SLOTS_class_14639ff40 FD_SLOTS_class_1463a0030
struct class_14639ff40_vtbl { FD_SLOTS_class_14639ff40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ff40_vtbl) == 232, "");
#define FD_FIELDS_class_14639ff40 FD_FIELDS_class_1463a0030
struct class_14639ff40 { union { struct class_14639ff40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ff40 
#ifdef __cplusplus
struct class_14639ff40 * ctor(struct class_1463aad00 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ff40) == 64, "");
struct s_14574eb10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574eb10_0) == 16, "");
#define s_14574ec20_1 class_14639abd0

struct class_14639abd0;
struct class_14639ac80;
struct class_14639acb0;
struct class_14639ace0;
struct class_14639fcd0;
struct class_14639fda0;
struct class_14639ff40;
struct class_1463aac20;
struct class_1463aac40;
struct class_1463aad00;
struct s_14574eb10_0;
struct s_1412cfa50_32;
struct s_140107cf0_0;
struct s_14574eb10_0;
#define s_1458737a0_1 class_14639abb0
struct class_14639abb0;

extern const uint8_t g_14639acb0[];
extern const uint8_t g_14639ace0[];
extern const uint8_t g_14639ff40[];
extern uint64_t g_146a63900;

struct class_14639acb0 *sub_14574e9f0(struct s_1458737a0_1 *a1);
struct s_14574eb70_0 *sub_14574eb10(struct s_14574eb10_0 *a1);
struct s_14574eb70_0 *sub_14574eb70(struct s_14574eb70_0 *a1);
void sub_14574eba0(void *a1, void *a2, void *a3);
void sub_14574ec00(struct s_14574ec00_0 *a1);
void sub_14574ed50(struct s_14574ed50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
