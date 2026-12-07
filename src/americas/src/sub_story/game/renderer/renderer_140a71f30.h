#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_140a71f30_1 s_1400016d0_33
#define s_140a71f30_32 s_140117d30_32
#define s_140a71f30_0 s_14044cb70_0
#define s_140a71f30_33 s_140001000_32
#define s_140a71f30_34 s_140036d30_32
#define s_140a71f30_35 s_14001cf20_0
#define s_140a71f30_40 s_1403b5880_0
#define s_140a71f30_41 s_140080cb0_32

#define FD_SLOTS_class_14666dee0 FD_SLOTS_class_1463fa7c0
struct class_14666dee0_vtbl { FD_SLOTS_class_14666dee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666dee0_vtbl) == 1056, "");
#define FD_SLOTS_class_14666e750 FD_SLOTS_class_1463fa7c0
struct class_14666e750_vtbl { FD_SLOTS_class_14666e750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666e750_vtbl) == 1056, "");
#define FD_SLOTS_class_1466716f0 FD_SLOTS_class_1463fa7c0
struct class_1466716f0_vtbl { FD_SLOTS_class_1466716f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466716f0_vtbl) == 1056, "");
#define FD_FIELDS_class_14666dee0 FD_FIELDS_class_1463fa7c0
struct class_14666dee0 { union { struct class_14666dee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666dee0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf32(uint32_t a2, void *a3); struct class_14666dee0 * ctor(struct class_146519000 *a2); struct class_14666dee0 * deleting_dtor(uint32_t a2); uint64_t vf67(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf68(uint64_t a2, uint64_t a3); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666dee0) == 2936, "");
#define FD_FIELDS_class_14666e750 FD_FIELDS_class_1463fa7c0
struct class_14666e750 { union { struct class_14666e750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666e750 
#ifdef __cplusplus
int32_t vf27(uint64_t a2, uint64_t a3); int32_t vf29(); int32_t vf32(uint32_t a2, void *a3); struct class_14666e750 * ctor(struct s_140a724a0_1 *a2); struct class_14666e750 * deleting_dtor(uint32_t a2); struct class_14666e750 * vf4(); uint64_t vf30(); uint64_t vf33(uint64_t a2, struct s_140003340_34 *a3); uint64_t vf67(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf68(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666e750) == 2936, "");
#define FD_FIELDS_class_1466716f0 FD_FIELDS_class_1463fa7c0
struct class_1466716f0 { union { struct class_1466716f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466716f0 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf32(uint32_t a2, void *a3); struct class_1466716f0 * ctor(struct class_146519000 *a2); struct class_1466716f0 * deleting_dtor(uint32_t a2); uint64_t vf31(); uint64_t vf33(); uint64_t vf67(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf68(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466716f0) == 2936, "");
struct s_140a71f30_39 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71f30_39) == 4696, "");
#define s_140a71f30_36 class_146628a10
#define s_140a71f30_37 class_146628a10
#define s_140a71f30_38 class_146628a10

struct s_14044cb70_0;
struct s_1400016d0_33;

void *sub_140a71f30(struct s_140a71f30_0 *a1, struct s_140a71f30_1 *a2);

#ifdef __cplusplus
}
#endif
