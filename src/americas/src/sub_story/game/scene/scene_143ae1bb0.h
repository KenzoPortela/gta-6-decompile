#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"

#define FD_SLOTS_class_146529380 FD_SLOTS_class_1465608e0
struct class_146529380_vtbl { FD_SLOTS_class_146529380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529380_vtbl) == 32, "");
#define FD_FIELDS_class_146529380 FD_FIELDS_class_1465608e0
struct class_146529380 { union { struct class_146529380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529380) == 32, "");

struct class_146529380;

extern const uint8_t g_146529380[];

struct class_146529380 *sub_143ae1bb0(void);

#ifdef __cplusplus
}
#endif
