#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c390 FD_SLOTS_class_14655c360
struct class_14655c390_vtbl { FD_SLOTS_class_14655c390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c390_vtbl) == 16, "");
#define FD_SLOTS_class_14655cc10 FD_SLOTS_class_14655c390
struct class_14655cc10_vtbl { FD_SLOTS_class_14655cc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc10_vtbl) == 16, "");
#define FD_FIELDS_class_14655c390 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[72]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[82]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_14655c390 { union { struct class_14655c390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c390 
#ifdef __cplusplus
struct class_14655c390 * ctor(); struct class_14655c390 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c390) == 128, "");
#define FD_FIELDS_class_14655cc10 FD_FIELDS_class_14655c390
struct class_14655cc10 { union { struct class_14655cc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cc10 
#ifdef __cplusplus
struct class_14655cc10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc10) == 128, "");

struct class_14655cc10;

extern const uint8_t g_14655cc10[];

struct class_14655cc10 *sub_143e535f0(void);
void sub_143e53630(uint64_t a1, struct class_14655cc10 *a2);

#ifdef __cplusplus
}
#endif
