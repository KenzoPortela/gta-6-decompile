#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_1424b7610_0 s_1400016d0_33
#define s_1424b7610_1 s_140067360_1
#define s_1424b76d0_1 s_14004cb50_0

#define FD_SLOTS_class_1462a67f0 FD_SLOTS_class_1467149b0
struct class_1462a67f0_vtbl { FD_SLOTS_class_1462a67f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a67f0_vtbl) == 1384, "");
#define FD_SLOTS_class_1462a6d60 FD_SLOTS_class_1467149b0
struct class_1462a6d60_vtbl { FD_SLOTS_class_1462a6d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a6d60_vtbl) == 1384, "");
#define FD_FIELDS_class_1462a67f0 FD_FIELDS_class_1467149b0
struct class_1462a67f0 { union { struct class_1462a67f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a67f0 
#ifdef __cplusplus
struct class_1462a67f0 * ctor(); struct class_1462a67f0 * ctor_2(struct s_1400016d0_33 *a2); struct class_1462a67f0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a67f0) == 1640, "");
#define FD_FIELDS_class_1462a6d60 FD_FIELDS_class_1467149b0
struct class_1462a6d60 { union { struct class_1462a6d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a6d60 
#ifdef __cplusplus
struct class_1462a6d60 * ctor(); struct class_1462a6d60 * ctor_2(struct s_1400016d0_33 *a2); struct class_1462a6d60 * vf140(); uint64_t vf120(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a6d60) == 1640, "");

struct s_1400016d0_33;
struct s_140067360_1;
struct s_14004cb50_0;

void sub_1424b7610(struct s_1424b7610_0 *a1, struct s_1424b7610_1 *a2);
void sub_1424b76d0(void *a1, struct s_1424b76d0_1 *a2);

#ifdef __cplusplus
}
#endif
