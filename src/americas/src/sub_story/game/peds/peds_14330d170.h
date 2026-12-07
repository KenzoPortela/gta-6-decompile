#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#define s_14330c1e0_1 s_14001b020_1

#define FD_SLOTS_class_1463eaf60 FD_SLOTS_class_1463eacc0
struct class_1463eaf60_vtbl { FD_SLOTS_class_1463eaf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eaf60_vtbl) == 96, "");
#define FD_SLOTS_class_1463eafc0 FD_SLOTS_class_1463eacc0
struct class_1463eafc0_vtbl { FD_SLOTS_class_1463eafc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eafc0_vtbl) == 96, "");
#define FD_SLOTS_class_1463eb020 FD_SLOTS_class_1463eacc0
struct class_1463eb020_vtbl { FD_SLOTS_class_1463eb020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb020_vtbl) == 96, "");
#define FD_FIELDS_class_1463eaf60 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint16_t f0x30_16;
struct class_1463eaf60 { union { struct class_1463eaf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eaf60 
#ifdef __cplusplus
struct class_1463eaf60 * ctor(struct s_14001b020_1 *a2, uint16_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eaf60) == 50, "");
#define FD_FIELDS_class_1463eafc0 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32;
struct class_1463eafc0 { union { struct class_1463eafc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eafc0 
#ifdef __cplusplus
struct class_1463eafc0 * ctor(struct s_14001b020_1 *a2, uint32_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eafc0) == 52, "");
#define FD_FIELDS_class_1463eb020 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;
struct class_1463eb020 { union { struct class_1463eb020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb020 
#ifdef __cplusplus
struct class_1463eb020 * ctor(struct s_14001b020_1 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb020) == 56, "");
#define s_14330d180_32 class_146628a10
#define s_14330d290_32 class_146628a10
#define s_14330d3a0_32 class_146628a10

struct class_1463eaf60;
struct class_1463eafc0;
struct class_1463eb020;
struct s_14001b020_1;

extern const uint8_t g_1463eaf60[];
extern const uint8_t g_1463eafc0[];
extern const uint8_t g_1463eb020[];
extern uint32_t g_148568c4c;
extern uint32_t g_148568c84;
extern uint32_t g_148568cbc;
extern uint32_t g_148568cf4;

int32_t class_1463eaf00__vf0(void);
void sub_14330d180(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463eaf60__vf0(void);
void sub_14330d290(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463eafc0__vf0(void);
void sub_14330d3a0(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463eb020__vf0(void);

#ifdef __cplusplus
}
#endif
